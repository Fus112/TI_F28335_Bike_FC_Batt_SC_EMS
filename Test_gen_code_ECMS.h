/*
 * File: Test_gen_code_ECMS.h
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

#ifndef RTW_HEADER_Test_gen_code_ECMS_h_
#define RTW_HEADER_Test_gen_code_ECMS_h_
#ifndef Test_gen_code_ECMS_COMMON_INCLUDES_
#define Test_gen_code_ECMS_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Test_gen_code_ECMS_COMMON_INCLUDES_ */

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  real_T DiscreteTimeIntegrator_DSTATE;/* '<S4>/Discrete-Time Integrator' */
  real_T UnitDelay_DSTATE;             /* '<S6>/Unit Delay' */
  real_T DiscreteTimeIntegrator_DSTATE_h;/* '<S1>/Discrete-Time Integrator' */
  real_T DiscreteTimeIntegrator_DSTATE_e;/* '<S3>/Discrete-Time Integrator' */
  real_T DiscreteTimeIntegrator_DSTATE_n;/* '<S2>/Discrete-Time Integrator' */
} DW;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T Pload;                        /* '<Root>/Pload' */
  real_T SOC;                          /* '<Root>/SOC' */
  real_T Vfc;                          /* '<Root>/Vfc' */
  real_T Vdc;                          /* '<Root>/Vdc' */
  real_T Ifc;                          /* '<Root>/Ifc' */
} ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T IBATD;                        /* '<Root>/IBATD+' */
  real_T IBATC;                        /* '<Root>/IBATC+' */
  real_T IFCmax;                       /* '<Root>/IFC*max' */
} ExtY;

/* Real-time Model Data Structure */
struct tag_RTM {
  const char_T * volatile errorStatus;
};

/* Block signals and states (default storage) */
extern DW rtDW;

/* External inputs (root inport signals with default storage) */
extern ExtU rtU;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY rtY;

/* Model entry point functions */
extern void Test_gen_code_ECMS_initialize(void);
extern void Test_gen_code_ECMS_step(void);

/* Real-time Model object */
extern RT_MODEL *const rtM;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Display1' : Unused code path elimination
 * Block '<Root>/Display11' : Unused code path elimination
 * Block '<Root>/Display12' : Unused code path elimination
 * Block '<Root>/Display6' : Unused code path elimination
 * Block '<Root>/Display7' : Unused code path elimination
 * Block '<Root>/Display8' : Unused code path elimination
 * Block '<Root>/Scope' : Unused code path elimination
 * Block '<S1>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S2>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S3>/Zero-Order Hold' : Eliminated since input and output rates are identical
 * Block '<S4>/Zero-Order Hold' : Eliminated since input and output rates are identical
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'Test_gen_code_ECMS'
 * '<S1>'   : 'Test_gen_code_ECMS/Discrete PI Controller1'
 * '<S2>'   : 'Test_gen_code_ECMS/Discrete PI Controller2'
 * '<S3>'   : 'Test_gen_code_ECMS/Discrete PI Controller3'
 * '<S4>'   : 'Test_gen_code_ECMS/Discrete PI Controller4'
 * '<S5>'   : 'Test_gen_code_ECMS/MATLAB Function'
 * '<S6>'   : 'Test_gen_code_ECMS/filter2'
 * '<S7>'   : 'Test_gen_code_ECMS/powergui'
 */
#endif                                 /* RTW_HEADER_Test_gen_code_ECMS_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
