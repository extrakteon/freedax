#include "ResistorMesa.h"

// Static members
const unsigned ResistorMesa::n_par = 9;

// Element information
ItemInfo ResistorMesa::einfo =
{
  "resistormesa",
  "Mesa resistor, Electro-thermal",
  "Kristoffer Andersson",
  DEFAULT_ADDRESS"category:lumped,electrothermal",
  "2012_04_03"
};

// Parameter information
ParmInfo ResistorMesa::pinfo[] =
{
  {"rlf0", "Low field resistance value (Ohms)", TR_DOUBLE, false},
  {"rlf1", "Low field temp coeff. (Ohms/Celsius)", TR_DOUBLE, false},
  {"rhf0", "High field resistance value (Ohms)", TR_DOUBLE, false},
  {"rhf1", "High field temp coeff. (Ohms/Celsius)", TR_DOUBLE, false},
  {"vk0", " ", TR_DOUBLE, false},
  {"vk1", " ", TR_DOUBLE, false},
  {"beta", " ", TR_DOUBLE, false},
  {"rcon", " ", TR_DOUBLE, false},
  {"tn", " ", TR_DOUBLE, false}
    
};

ResistorMesa::ResistorMesa(const string& iname) : ADInterface(&einfo, pinfo, n_par, iname)
{
  // Set parameters
  paramvalue[0] = &(rlf0 = 0.05);
  paramvalue[1] = &(rlf1 = 2.3);
  paramvalue[2] = &(rhf0 = 11.0);
  paramvalue[3] = &(rhf1 = 1.8);
  paramvalue[4] = &(vk0 = 0.775);
  paramvalue[5] = &(vk1 = 0.019);
  paramvalue[6] = &(beta = 1.5);
  paramvalue[7] = &(rcon = 1.48);
  paramvalue[8] = &(tn = 273.0);

}

void ResistorMesa::init() throw(string&)
{

    // Set the number of terminals
    setNumTerms(4);
    // Set flags
    setFlags(NONLINEAR | MULTI_REF | TR_TIME_DOMAIN);
    // Set number of states
    setNumberOfStates(2);

    DenseIntVector var(2);
    var[0] = 0;
    var[1] = 1;
    initializeAD(var);

}

void ResistorMesa::eval(AD * x, AD * effort, AD * flow)
{

  // x[0]: vin
  // x[1]: temp in deg. Celsius
  
  effort[0] = x[0];
  effort[1] = x[1] + 273.0;

  AD tnom,rlf_T,rhf_T,vk_T;
  AD absv, alpha;  
  

  // abs(v)
  if (x[0] >= zero)
      absv = x[0];
  else 
    absv = -x[0];

  double eps_fix = 1e-12; // small number to fix a strange bug in pow (or ADOL-C overload of it)

  tnom = effort[1] / tn;
  rlf_T = rlf0 * pow(eps_fix + tnom, rlf1);
  rhf_T = rhf0 * pow(eps_fix + tnom, rhf1);
  vk_T = vk0 + vk1 * (effort[1] - 273.0);

  alpha = 1.0 / pow( pow(eps_fix + rhf_T / rlf_T, beta), 1.0 / beta ); 

  flow[0] = (x[0] / rlf_T) / pow(1.0 + pow(eps_fix + absv / (vk_T + alpha * x[0]), beta), 1.0/beta); // current through mesa
  flow[1] = - x[0] * flow[0]; // dissipated power

}

void ResistorMesa::getLocalRefIdx(UnsignedVector& local_ref_vec, TerminalVector& term_list)
{
  // Make sure the vectors are empty
  term_list.erase(term_list.begin(), term_list.end());
  local_ref_vec.erase(local_ref_vec.begin(), local_ref_vec.end());

  // Insert vector elements
  term_list.push_back(getTerminal(0));
  term_list.push_back(getTerminal(1)); // local reference
  term_list.push_back(getTerminal(2));
  term_list.push_back(getTerminal(3)); // local reference

  // Local reference terminals
  local_ref_vec.push_back(1);
  local_ref_vec.push_back(3);

}

/*
void ResistorMesa::fillMNAM(FreqMNAM* mnam)
{
  // Ask my terminals the row numbers
  mnam->setAdmittance(getTerminal(0)->getRC(), getTerminal(1)->getRC(), one/r);
}

void ResistorMesa::fillMNAM(TimeMNAM* mnam)
{
  // Ask my terminals the row numbers
  mnam->setMAdmittance(getTerminal(0)->getRC(), getTerminal(1)->getRC(), one/r);
}
*/
