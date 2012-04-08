#include "ResistorMesa.h"

// Static members
const unsigned ResistorMesa::n_par = 8;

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
  {"vlf0", " ", TR_DOUBLE, false},
  {"vlf1", " ", TR_DOUBLE, false},
  {"vhf0", " ", TR_DOUBLE, false},
  {"vhf1", " ", TR_DOUBLE, false}
};

ResistorMesa::ResistorMesa(const string& iname) : ADInterface(&einfo, pinfo, n_par, iname)
{
  // Set parameters
  paramvalue[0] = &(rlf0 = 1.0);
  paramvalue[1] = &(rlf1 = 1.2);
  paramvalue[2] = &(rhf0 = 4.0);
  paramvalue[3] = &(rhf1 = 1.2);
  paramvalue[4] = &(vlf0 = 1.0);
  paramvalue[5] = &(vlf1 = 1.2);
  paramvalue[6] = &(vhf0 = 2.0);
  paramvalue[7] = &(vhf1 = 1.2);
}

void ResistorMesa::init() throw(string&)
{

  /*
  if (!isSet(&w))
    w = defw;
  if (!isSet(&t))
    t = tnom;
  */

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
  // x[0]: resistor voltage
  // x[1]: temp in deg. Celsius

  effort[0] = x[0];
  effort[1] = x[1] + 273.0; //effort[1]==tp[1] in Kelvin

  AD tnom,rlf_T,rhf_T,vlf_T,vhf_T;
  AD absv;  

  if (x[0] > zero)
      absv = x[0] + zero;
  else 
    absv = -x[0] + zero;

  tnom = effort[1] / 273.0;
  rlf_T = rlf0;// * pow(tnom, rlf1);
  rhf_T = rhf0;// * pow(tnom, rhf1);
  vlf_T = vlf0;// * pow(tnom, vlf1);
  vhf_T = vhf0;// * pow(tnom, vhf1);
  
  flow[0] = x[0] / rlf_T * 1 / pow(1 + pow(absv,1.5), 1/1.5);
  flow[1] = - x[0] * flow[0];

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
