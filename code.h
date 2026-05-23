/*
************************************************************
* NOTE: Automatically generated file. DO NOT MODIFY!
************************************************************
*
* File: code.h
*
* Code generated from model             : 'FC_Bike_HIL_Ver8'.
* Subsystem selected for code generation: 'code'.
*
* Schematic Editor version              : 2026.1 SP1
* C source code generated on            : 22-May-2026 @ 10:26:49 AM
*
*/

#include "serial.h"

// External input
typedef struct {
} code_ExtIn;


// External output
typedef struct {
} code_ExtOut;

// Sinks
typedef struct {
} code_ModelSinks;

// States
typedef struct {
    // Generated from the component: Code.ADC (Generic)1.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)1.offset



    // Generated from the component: Code.ADC (Generic)1.raw_offset



    // Generated from the component: Code.ADC (Generic)2.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)2.offset



    // Generated from the component: Code.ADC (Generic)2.raw_offset



    // Generated from the component: Code.ADC (Generic)3.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)3.offset



    // Generated from the component: Code.ADC (Generic)3.raw_offset



    // Generated from the component: Code.ADC (Generic)4.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)4.offset



    // Generated from the component: Code.ADC (Generic)4.raw_offset



    // Generated from the component: Code.ADC (Generic)5.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)5.offset



    // Generated from the component: Code.ADC (Generic)5.raw_offset



    // Generated from the component: Code.ADC (Generic)6.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)6.offset



    // Generated from the component: Code.ADC (Generic)6.raw_offset



    // Generated from the component: Code.ADC (Generic)7.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)7.offset



    // Generated from the component: Code.ADC (Generic)7.raw_offset



    // Generated from the component: Code.ADC (Generic)8.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)8.offset



    // Generated from the component: Code.ADC (Generic)8.raw_offset



    // Generated from the component: Code.ADC (Generic)9.ADC.advanced c function



    // Generated from the component: Code.ADC (Generic)9.offset



    // Generated from the component: Code.ADC (Generic)9.raw_offset



    // Generated from the component: Code.ADC (Generic)1.Sum2



    // Generated from the component: Code.ADC (Generic)2.Sum2



    // Generated from the component: Code.ADC (Generic)3.Sum2



    // Generated from the component: Code.ADC (Generic)4.Sum2



    // Generated from the component: Code.ADC (Generic)5.Sum2



    // Generated from the component: Code.ADC (Generic)6.Sum2



    // Generated from the component: Code.ADC (Generic)7.Sum2



    // Generated from the component: Code.ADC (Generic)8.Sum2



    // Generated from the component: Code.ADC (Generic)9.Sum2



    // Generated from the component: Code.ADC (Generic)1.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)2.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)3.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)4.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)5.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)6.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)7.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)8.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)9.12_bit_to_refV



    // Generated from the component: Code.ADC (Generic)1.Sum1



    // Generated from the component: Code.ADC (Generic)2.Sum1



    // Generated from the component: Code.ADC (Generic)3.Sum1



    // Generated from the component: Code.ADC (Generic)4.Sum1



    // Generated from the component: Code.ADC (Generic)5.Sum1



    // Generated from the component: Code.ADC (Generic)6.Sum1



    // Generated from the component: Code.ADC (Generic)7.Sum1



    // Generated from the component: Code.ADC (Generic)8.Sum1



    // Generated from the component: Code.ADC (Generic)9.Sum1



    // Generated from the component: Code.ADC (Generic)1.scaling



    // Generated from the component: Code.ADC (Generic)2.scaling



    // Generated from the component: Code.ADC (Generic)3.scaling



    // Generated from the component: Code.ADC (Generic)4.scaling



    // Generated from the component: Code.ADC (Generic)5.scaling



    // Generated from the component: Code.ADC (Generic)6.scaling



    // Generated from the component: Code.ADC (Generic)7.scaling



    // Generated from the component: Code.ADC (Generic)8.scaling



    // Generated from the component: Code.ADC (Generic)9.scaling



    // Generated from the component: Code.C function10



    // Generated from the component: Code.C function9



    // Generated from the component: Code.C function8



    // Generated from the component: Code.C function7



    // Generated from the component: Code.C function6



    // Generated from the component: Code.C function11



    // Generated from the component: Code.C function12



    // Generated from the component: Code.C function13



    // Generated from the component: Code.C function14



    // Generated from the component: Code.Rate Transition1.Input



    // IO shared variables
    volatile float shared__code_rate_transition1_0;
    // Generated from the component: Code.Rate Transition2.Input



    // IO shared variables
    volatile float shared__code_rate_transition2_0;
    // Generated from the component: Code.Rate Transition3.Input



    // IO shared variables
    volatile float shared__code_rate_transition3_0;
    // Generated from the component: Code.Rate Transition4.Input



    // IO shared variables
    volatile float shared__code_rate_transition4_0;
    // Generated from the component: Code.Rate Transition5.Input



    // IO shared variables
    volatile float shared__code_rate_transition5_0;
    // Generated from the component: Code.Rate Transition12.Input



    // IO shared variables
    volatile float shared__code_rate_transition12_0;
    // Generated from the component: Code.Rate Transition14.Input



    // IO shared variables
    volatile float shared__code_rate_transition14_0;
    // Generated from the component: Code.Rate Transition15.Input



    // IO shared variables
    volatile float shared__code_rate_transition15_0;
    // Generated from the component: Code.Rate Transition16.Input



    // IO shared variables
    volatile float shared__code_rate_transition16_0;
    // Generated from the component: Code.Rate Transition14.Output



    // Generated from the component: Code.Rate Transition15.Output



    // Generated from the component: Code.Rate Transition16.Output



    // Generated from the component: Code.Rate Transition7.Output



    // Generated from the component: Code.C function5



    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 2.D_to_CMPA



    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 3.D_to_CMPA



    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.advanced c function



    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.advanced c function



    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination1



    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination2



    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination1



    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination2



    // Generated from the component: Code.Rate Transition1.Output



    // Generated from the component: Code.Rate Transition12.Output



    // Generated from the component: Code.Rate Transition2.Output



    // Generated from the component: Code.Rate Transition3.Output



    // Generated from the component: Code.Rate Transition4.Output



    // Generated from the component: Code.Rate Transition5.Output



    // Generated from the component: Code.C function4



    // Generated from the component: Code.Rate Limiter3
    char _code_rate_limiter3__first_step;
    real_t _code_rate_limiter3__state[1];


    // Generated from the component: Code.Sum1



    // Generated from the component: Code.Limit1



    // Generated from the component: Code.C function15



    // Generated from the component: Code.Rate Limiter2
    char _code_rate_limiter2__first_step;
    real_t _code_rate_limiter2__state[1];


    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 1.D_to_CMPA



    // Generated from the component: Code.Rate Transition7.Input



    // IO shared variables
    volatile float shared__code_rate_transition7_0;
    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.advanced c function



    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination1



    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination2



} code_ModelStates;

// Indirection structure that enables TML to access outer stack variables
typedef struct {
    // Generated from the component: Code.ADC (Generic)1.offset

    // Generated from the component: Code.ADC (Generic)1.raw_offset

    // Generated from the component: Code.ADC (Generic)2.offset

    // Generated from the component: Code.ADC (Generic)2.raw_offset

    // Generated from the component: Code.ADC (Generic)3.offset

    // Generated from the component: Code.ADC (Generic)3.raw_offset

    // Generated from the component: Code.ADC (Generic)4.offset

    // Generated from the component: Code.ADC (Generic)4.raw_offset

    // Generated from the component: Code.ADC (Generic)5.offset

    // Generated from the component: Code.ADC (Generic)5.raw_offset

    // Generated from the component: Code.ADC (Generic)6.offset

    // Generated from the component: Code.ADC (Generic)6.raw_offset

    // Generated from the component: Code.ADC (Generic)7.offset

    // Generated from the component: Code.ADC (Generic)7.raw_offset

    // Generated from the component: Code.ADC (Generic)8.offset

    // Generated from the component: Code.ADC (Generic)8.raw_offset

    // Generated from the component: Code.ADC (Generic)9.offset

    // Generated from the component: Code.ADC (Generic)9.raw_offset

    // Generated from the component: Code.ADC (Generic)1.Sum2

    // Generated from the component: Code.ADC (Generic)2.Sum2

    // Generated from the component: Code.ADC (Generic)3.Sum2

    // Generated from the component: Code.ADC (Generic)4.Sum2

    // Generated from the component: Code.ADC (Generic)5.Sum2

    // Generated from the component: Code.ADC (Generic)6.Sum2

    // Generated from the component: Code.ADC (Generic)7.Sum2

    // Generated from the component: Code.ADC (Generic)8.Sum2

    // Generated from the component: Code.ADC (Generic)9.Sum2

    // Generated from the component: Code.ADC (Generic)1.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)2.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)3.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)4.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)5.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)6.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)7.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)8.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)9.12_bit_to_refV

    // Generated from the component: Code.ADC (Generic)1.Sum1

    // Generated from the component: Code.ADC (Generic)2.Sum1

    // Generated from the component: Code.ADC (Generic)3.Sum1

    // Generated from the component: Code.ADC (Generic)4.Sum1

    // Generated from the component: Code.ADC (Generic)5.Sum1

    // Generated from the component: Code.ADC (Generic)6.Sum1

    // Generated from the component: Code.ADC (Generic)7.Sum1

    // Generated from the component: Code.ADC (Generic)8.Sum1

    // Generated from the component: Code.ADC (Generic)9.Sum1

    // Generated from the component: Code.ADC (Generic)1.scaling

    // Generated from the component: Code.ADC (Generic)2.scaling

    // Generated from the component: Code.ADC (Generic)3.scaling

    // Generated from the component: Code.ADC (Generic)4.scaling

    // Generated from the component: Code.ADC (Generic)5.scaling

    // Generated from the component: Code.ADC (Generic)6.scaling

    // Generated from the component: Code.ADC (Generic)7.scaling

    // Generated from the component: Code.ADC (Generic)8.scaling

    // Generated from the component: Code.ADC (Generic)9.scaling

    // Generated from the component: Code.Rate Transition1.Input

    // Generated from the component: Code.Rate Transition2.Input

    // Generated from the component: Code.Rate Transition3.Input

    // Generated from the component: Code.Rate Transition4.Input

    // Generated from the component: Code.Rate Transition5.Input

    // Generated from the component: Code.Rate Transition12.Input

    // Generated from the component: Code.Rate Transition14.Input

    // Generated from the component: Code.Rate Transition15.Input

    // Generated from the component: Code.Rate Transition16.Input

    // Generated from the component: Code.Rate Transition14.Output

    // Generated from the component: Code.Rate Transition15.Output

    // Generated from the component: Code.Rate Transition16.Output

    // Generated from the component: Code.Rate Transition7.Output

    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination1

    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination2

    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination1

    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination2

    // Generated from the component: Code.Rate Transition1.Output

    // Generated from the component: Code.Rate Transition12.Output

    // Generated from the component: Code.Rate Transition2.Output

    // Generated from the component: Code.Rate Transition3.Output

    // Generated from the component: Code.Rate Transition4.Output

    // Generated from the component: Code.Rate Transition5.Output

    // Generated from the component: Code.Rate Limiter3

    // Generated from the component: Code.Sum1

    // Generated from the component: Code.Limit1

    // Generated from the component: Code.Rate Limiter2

    // Generated from the component: Code.Rate Transition7.Input

    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination1

    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination2

} code_TerminalMap;

// Model data structure
typedef struct {
    code_ExtIn *p_extIn;
    code_ExtOut *p_extOut;
    code_ModelSinks *p_Sinks;
    code_ModelStates *p_States;
} code_ModelData;

// External input
extern code_ExtIn code_ext_In;

// External output
extern code_ExtOut code_ext_Out;

// Sinks
extern code_ModelSinks code_m_Sinks;

// States
extern code_ModelStates code_m_States;

// Model data structure
extern code_ModelData code_m_Data;

// Model entry point functions
// Execution rate: 2.5e-05
extern void code_init0(code_ModelData *p_m_Data);
extern void code_step0(code_ModelData *p_m_Data);
// Execution rate: 0.0001
extern void code_init1(code_ModelData *p_m_Data);
extern void code_step1(code_ModelData *p_m_Data);
// Execution rate: 0.00015
extern void code_init2(code_ModelData *p_m_Data);
extern void code_step2(code_ModelData *p_m_Data);
