/*
 * File: Test_gen_code_ECMS.c
 *
 * Code generated for Simulink model 'Test_gen_code_ECMS'.
 *
 * Model version                  : 1.2
 * Simulink Coder version         : 23.2 (R2023b) 01-Aug-2023
 * C/C++ source code generated on : Tue May 12 12:58:11 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Texas Instruments->C2000
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 * Validation result: Not run
 */

#include "Test_gen_code_ECMS.h"
#include "rtwtypes.h"

/* Block signals and states (default storage) */
DW rtDW;

/* External inputs (root inport signals with default storage) */
ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
ExtY rtY;

/* Real-time model */
static RT_MODEL rtM_;
RT_MODEL *const rtM = &rtM_;

/* Model step function */
void Test_gen_code_ECMS_step(void)
{
  real_T Pbatt;
  real_T bestJ;
  real_T rtb_Sum1;
  real_T rtb_UnitDelay;
  real_T tmp;
  real_T u0;
  real_T u0_0;
  real_T u0_tmp;
  int16_T Pfc;
  int16_T b_Pfc;
  int16_T rtb_Pfc_opt;

  /* Gain: '<S4>/Kp4' incorporates:
   *  Constant: '<Root>/Constant20'
   *  Gain: '<S1>/Kp4'
   *  Gain: '<S4>/Kp5'
   *  Inport: '<Root>/Vdc'
   *  Sum: '<Root>/Sum'
   */
  u0_tmp = (72.0 - rtU.Vdc) * 30.0;

  /* Sum: '<S4>/Sum6' incorporates:
   *  DiscreteIntegrator: '<S4>/Discrete-Time Integrator'
   *  Gain: '<S4>/Kp4'
   */
  rtb_Sum1 = u0_tmp + rtDW.DiscreteTimeIntegrator_DSTATE;

  /* Saturate: '<S4>/Saturation2' */
  if (rtb_Sum1 > 28.0) {
    rtb_Sum1 = 28.0;
  } else if (rtb_Sum1 < -10.0) {
    rtb_Sum1 = -10.0;
  }

  /* End of Saturate: '<S4>/Saturation2' */

  /* Saturate: '<Root>/Saturation1' */
  if (rtb_Sum1 > 25.0) {
    /* Outport: '<Root>/IBATD+' */
    rtY.IBATD = 25.0;
  } else if (rtb_Sum1 < 0.0) {
    /* Outport: '<Root>/IBATD+' */
    rtY.IBATD = 0.0;
  } else {
    /* Outport: '<Root>/IBATD+' */
    rtY.IBATD = rtb_Sum1;
  }

  /* End of Saturate: '<Root>/Saturation1' */

  /* UnitDelay: '<S6>/Unit Delay' */
  rtb_UnitDelay = rtDW.UnitDelay_DSTATE;

  /* Gain: '<Root>/Gain' */
  Pbatt = -1.5 * rtb_Sum1;

  /* Saturate: '<Root>/Saturation2' */
  if (Pbatt > 10.0) {
    Pbatt = 10.0;
  } else if (Pbatt < 0.0) {
    Pbatt = 0.0;
  }

  /* Gain: '<S6>/Gain3' incorporates:
   *  Gain: '<S6>/Gain1'
   *  Gain: '<S6>/Gain2'
   *  Saturate: '<Root>/Saturation2'
   *  Sum: '<S6>/Add2'
   *  Sum: '<S6>/Add3'
   */
  rtb_UnitDelay = ((Pbatt - rtb_UnitDelay) * 0.0001 + 2.0 * rtb_UnitDelay) * 0.5;

  /* Outport: '<Root>/IBATC+' */
  rtY.IBATC = rtb_UnitDelay;

  /* MATLAB Function: '<Root>/MATLAB Function' incorporates:
   *  Inport: '<Root>/Pload'
   *  Inport: '<Root>/SOC'
   */
  rtb_Sum1 = 1.0 - (rtU.SOC - 65.0) / 130.0 * 1.2;
  bestJ = 1.0E+9;
  rtb_Pfc_opt = 0;
  for (b_Pfc = 0; b_Pfc < 196; b_Pfc++) {
    Pfc = b_Pfc * 10 + 50;
    Pbatt = rtU.Pload - (real_T)Pfc;
    if ((Pbatt >= -276.0) && (Pbatt <= 760.0)) {
      Pbatt = (real_T)((int32_T)Pfc * Pfc) * 0.0005 + Pbatt * Pbatt * rtb_Sum1;
      if (Pbatt < bestJ) {
        bestJ = Pbatt;
        rtb_Pfc_opt = Pfc;
      }
    }
  }

  /* End of MATLAB Function: '<Root>/MATLAB Function' */

  /* Sum: '<S1>/Sum6' incorporates:
   *  DiscreteIntegrator: '<S1>/Discrete-Time Integrator'
   */
  Pbatt = u0_tmp + rtDW.DiscreteTimeIntegrator_DSTATE_h;

  /* Gain: '<S3>/Kp4' incorporates:
   *  Constant: '<Root>/Constant2'
   *  Gain: '<S3>/Kp5'
   *  Inport: '<Root>/Vdc'
   *  Sum: '<Root>/Sum3'
   */
  rtb_Sum1 = (72.4 - rtU.Vdc) * 20.0;

  /* Sum: '<S3>/Sum6' incorporates:
   *  DiscreteIntegrator: '<S3>/Discrete-Time Integrator'
   *  Gain: '<S3>/Kp4'
   */
  u0 = rtb_Sum1 + rtDW.DiscreteTimeIntegrator_DSTATE_e;

  /* Gain: '<S2>/Kp4' incorporates:
   *  Constant: '<Root>/Constant3'
   *  Gain: '<S2>/Kp5'
   *  Inport: '<Root>/Ifc'
   *  Sum: '<Root>/Sum6'
   */
  bestJ = (55.0 - rtU.Ifc) * 7.0;

  /* Sum: '<S2>/Sum6' incorporates:
   *  DiscreteIntegrator: '<S2>/Discrete-Time Integrator'
   *  Gain: '<S2>/Kp4'
   */
  u0_0 = bestJ + rtDW.DiscreteTimeIntegrator_DSTATE_n;

  /* Saturate: '<Root>/Saturation' incorporates:
   *  Inport: '<Root>/Vfc'
   */
  if (rtU.Vfc <= 0.01) {
    tmp = 0.01;
  } else {
    tmp = rtU.Vfc;
  }

  /* Saturate: '<S1>/Saturation2' */
  if (Pbatt > 50.0) {
    Pbatt = 50.0;
  } else if (Pbatt < 0.0) {
    Pbatt = 0.0;
  }

  /* Saturate: '<S3>/Saturation2' */
  if (u0 > 0.0) {
    u0 = 0.0;
  } else if (u0 < -40.0) {
    u0 = -40.0;
  }

  /* Saturate: '<S2>/Saturation2' */
  if (u0_0 > 0.0) {
    u0_0 = 0.0;
  } else if (u0_0 < -50.0) {
    u0_0 = -50.0;
  }

  /* Sum: '<Root>/Sum7' incorporates:
   *  Gain: '<Root>/Gain2'
   *  Product: '<Root>/Divide'
   *  Saturate: '<Root>/Saturation'
   *  Saturate: '<S1>/Saturation2'
   *  Saturate: '<S2>/Saturation2'
   *  Saturate: '<S3>/Saturation2'
   *  Sum: '<Root>/Sum2'
   *  Sum: '<Root>/Sum4'
   */
  Pbatt = ((1.25 * (real_T)rtb_Pfc_opt / tmp + Pbatt) + u0) + u0_0;

  /* Saturate: '<Root>/Saturation3' */
  if (Pbatt > 70.0) {
    /* Outport: '<Root>/IFC*max' */
    rtY.IFCmax = 70.0;
  } else if (Pbatt < 5.0) {
    /* Outport: '<Root>/IFC*max' */
    rtY.IFCmax = 5.0;
  } else {
    /* Outport: '<Root>/IFC*max' */
    rtY.IFCmax = Pbatt;
  }

  /* End of Saturate: '<Root>/Saturation3' */

  /* Update for DiscreteIntegrator: '<S4>/Discrete-Time Integrator' incorporates:
   *  DiscreteIntegrator: '<S1>/Discrete-Time Integrator'
   */
  u0_tmp *= 0.0001;
  rtDW.DiscreteTimeIntegrator_DSTATE += u0_tmp;
  if (rtDW.DiscreteTimeIntegrator_DSTATE > 28.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE = 28.0;
  } else if (rtDW.DiscreteTimeIntegrator_DSTATE < -10.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE = -10.0;
  }

  /* End of Update for DiscreteIntegrator: '<S4>/Discrete-Time Integrator' */

  /* Update for UnitDelay: '<S6>/Unit Delay' */
  rtDW.UnitDelay_DSTATE = rtb_UnitDelay;

  /* Update for DiscreteIntegrator: '<S1>/Discrete-Time Integrator' */
  rtDW.DiscreteTimeIntegrator_DSTATE_h += u0_tmp;
  if (rtDW.DiscreteTimeIntegrator_DSTATE_h > 50.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_h = 50.0;
  } else if (rtDW.DiscreteTimeIntegrator_DSTATE_h < 0.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_h = 0.0;
  }

  /* Update for DiscreteIntegrator: '<S3>/Discrete-Time Integrator' */
  rtDW.DiscreteTimeIntegrator_DSTATE_e += rtb_Sum1 * 0.0001;
  if (rtDW.DiscreteTimeIntegrator_DSTATE_e > 0.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_e = 0.0;
  } else if (rtDW.DiscreteTimeIntegrator_DSTATE_e < -40.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_e = -40.0;
  }

  /* End of Update for DiscreteIntegrator: '<S3>/Discrete-Time Integrator' */

  /* Update for DiscreteIntegrator: '<S2>/Discrete-Time Integrator' */
  rtDW.DiscreteTimeIntegrator_DSTATE_n += bestJ * 0.0001;
  if (rtDW.DiscreteTimeIntegrator_DSTATE_n > 0.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_n = 0.0;
  } else if (rtDW.DiscreteTimeIntegrator_DSTATE_n < -50.0) {
    rtDW.DiscreteTimeIntegrator_DSTATE_n = -50.0;
  }

  /* End of Update for DiscreteIntegrator: '<S2>/Discrete-Time Integrator' */
}

/* Model initialize function */
void Test_gen_code_ECMS_initialize(void)
{
  /* (no initialization code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
