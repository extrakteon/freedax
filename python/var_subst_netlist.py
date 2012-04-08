#!/usr/bin/python -tt
# Copyright 2012 Kristoffer Andersson
# Licensed under the BSD License


"""Substitute variables in a Freeda netlist
Utility to substitute variables in Freeda netlist to enable parameter sweeps.

"""

import sys
import re
import numpy
import subprocess
import tempfile
import os
import glob
import multiprocessing

#
def read_netlist(filename):
  """Read netlist."""
  f = open(filename, 'r')
  netlist = f.read()
  f.close()
  return netlist

#
def write_netlist(netlist, filename):
  """Write netlist."""
  f = open(filename, 'w')
  f.write(netlist)
  f.close()
  return netlist

#
def print_netlist_assignments(netlist):
  """Print variable assignments in netlist."""

  p = re.compile('(?P<variable_name>[\w\d]+)\s?=\s?(?P<variable_value>[\S]+)',re.IGNORECASE | re.MULTILINE)
  iterator = p.finditer(netlist)
  for match in iterator:
       print match.group('variable_name'), " = ", match.group('variable_value')

#
def subs_netlist_variables(netlist, var_sub):
  """Substitute variable value."""

  var_name,var_value = var_sub
  # pattern that finds our variable assignment of interest
  pattern = '{variable_name}\s?=\s?(?P<variable_value>[\S]+)'.format( variable_name = var_name)
  # string to replace the found variable assignment
  repl = '{variable_name} = {variable_value:f}'.format( variable_name = var_name, variable_value = var_value)
  # perform substitution
  netlist = re.sub(pattern, repl, netlist)
  
  return netlist

#
def subs_netlist_output_files(netlist, out_sub):
  """Substitute output file name in netlist."""
  out_name,out_repl = out_sub
  
  # pattern that finds our variable assignment of interest
  pattern = r'in "{name}.'.format( name = out_name )
  # string to replace the found variable assignment
  repl = r'in "{name}.'.format( name = out_repl )
  # perform substitution
  netlist = re.sub(pattern, repl, netlist)

  return netlist

#
def run_freeda(netlists):
  """ Run freeda async for each file in netlists. """
  # TODO: find location of freeda binary using shell-variable or similar
  # TODO: launch one freeda instance per CPU-core then wait for them to finnish before launching more instances
  # ncpu = multiprocessing.cpu_count()
  procs = []
  pipe_outputs = []
  tmp_files = []
  for netlist in netlists:
    # create temp file for storage of freeda console output
    pipe_output, tmp_file = tempfile.mkstemp()
    pipe_outputs.append(pipe_output)
    tmp_files.append(tmp_file)
    # launch freeda
    procs.append(subprocess.Popen(['/home/e7koffe/git/freedax/simulator/freeda', netlist], stdout = pipe_output))
  # wait.
  for n,proc in enumerate(procs):
    proc.wait()
    print 'Finnished: {}'.format(netlists[n])
  # check for results:
  if any(proc.returncode != 0 for proc in procs):
    print 'Something failed'
  # clean temp files
  for tmp_file in tmp_files:
    os.unlink(tmp_file)

#
def read_freeda_output(files,file_suffix):
  """ Read and concatenate data from freeda output files, return ndarray. """
  data = None
  for file in files:
    new_columns = numpy.loadtxt('{prefix}.{suffix}'.format(prefix = file, suffix = file_suffix))
    if data is None:
      data = new_columns
    else:
      data = numpy.concatenate((data,new_columns),axis=1)
  return data

#
def save_freeda_output(data,file,file_suffix):
  """ Save concatenated sweep data to file."""
  numpy.savetxt('{prefix}.{suffix}'.format(prefix=file, suffix=file_suffix), data)

#
def clean_freeda_files(sweep_files):
  """ Remove sweep netlists and freeda outputs."""
  for sweep_file in sweep_files :  
    for filename in glob.glob('{}*'.format(sweep_file)) :
      os.remove( filename )
# 
def main():
  if len(sys.argv) != 2:
    print 'usage: ./var_subst_netlist.py netlist'
    sys.exit(1)

  input_file = sys.argv[1]
  netlist = read_netlist(input_file)

  # sweep plan
  sweep_var = 'f1';
  sweep_val = 1e9 + numpy.logspace(2,6,51)
  sweep = [(sweep_var,x) for x in sweep_val]

  # output from simulation
  # TODO: detect this automatically from netlist
  output_file = 'mag'
  output_vars = ['ids','vds','power','temp']

  # create a new netlist for each point in sweep
  sweep_output_files = []
  for n,var_subs in enumerate(sweep):
    # construct a prefix to store the output from each simulation in the sweep
    sweep_output_files.append('swp_{sequence:04d}'.format( sequence = n))
    # modify the output file name in the netlist
    netlist_mod = subs_netlist_output_files(netlist,(output_file,sweep_output_files[-1]))
    # modify the variable values in the netlist (repeat for each variable)
    netlist_mod = subs_netlist_variables(netlist_mod,var_subs)
    # write modified netlist
    write_netlist(netlist_mod,sweep_output_files[-1])

  # run freeda
  run_freeda(sweep_output_files)

  # concatenate output
  for var in output_vars:
    data = read_freeda_output(sweep_output_files,var)
    save_freeda_output(data,output_file,var)

  # remove sweep files
  clean_freeda_files(sweep_output_files)
  

if __name__ == '__main__':
  main()
