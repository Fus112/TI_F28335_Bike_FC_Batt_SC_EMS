/*
************************************************************
* NOTE: Automatically generated file. DO NOT MODIFY!
************************************************************
*
* File: code.c
*
* Code generated from model             : 'FC_Bike_HIL_Ver8'.
* Subsystem selected for code generation: 'code'.
*
* Schematic Editor version              : 2026.1 SP1
* C source code generated on            : 22-May-2026 @ 10:26:49 AM
*
* Generated using TI C2000 Toolbox. Platform: TMDSCNCD28335
*
*/
#include "code.h"
#include "rtwtypes.h"
#include "Test_gen_code_ECMS.h"
// TML function prototypes
// custom defines
// Generated from the component: Code.ADC (Generic)1.offset
static const real_t _code_adc__generic_1_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)1.raw_offset
static const real_t _code_adc__generic_1_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)2.offset
static const real_t _code_adc__generic_2_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)2.raw_offset
static const real_t _code_adc__generic_2_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)3.offset
static const real_t _code_adc__generic_3_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)3.raw_offset
static const real_t _code_adc__generic_3_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)4.offset
static const real_t _code_adc__generic_4_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)4.raw_offset
static const real_t _code_adc__generic_4_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)5.offset
static const real_t _code_adc__generic_5_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)5.raw_offset
static const real_t _code_adc__generic_5_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)6.offset
static const real_t _code_adc__generic_6_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)6.raw_offset
static const real_t _code_adc__generic_6_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)7.offset
static const real_t _code_adc__generic_7_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)7.raw_offset
static const real_t _code_adc__generic_7_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)8.offset
static const real_t _code_adc__generic_8_offset__p_value = 0.0f;
// Generated from the component: Code.ADC (Generic)8.raw_offset
static const real_t _code_adc__generic_8_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)9.offset
static const real_t _code_adc__generic_9_offset__p_value = 0.8f;
// Generated from the component: Code.ADC (Generic)9.raw_offset
static const real_t _code_adc__generic_9_raw_offset__p_value = 2047.5f;
// Generated from the component: Code.ADC (Generic)1.Sum2
static const int_t _code_adc__generic_1_sum2__n_in_size = 1;
static const int_t _code_adc__generic_1_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_1_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)2.Sum2
static const int_t _code_adc__generic_2_sum2__n_in_size = 1;
static const int_t _code_adc__generic_2_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_2_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)3.Sum2
static const int_t _code_adc__generic_3_sum2__n_in_size = 1;
static const int_t _code_adc__generic_3_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_3_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)4.Sum2
static const int_t _code_adc__generic_4_sum2__n_in_size = 1;
static const int_t _code_adc__generic_4_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_4_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)5.Sum2
static const int_t _code_adc__generic_5_sum2__n_in_size = 1;
static const int_t _code_adc__generic_5_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_5_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)6.Sum2
static const int_t _code_adc__generic_6_sum2__n_in_size = 1;
static const int_t _code_adc__generic_6_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_6_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)7.Sum2
static const int_t _code_adc__generic_7_sum2__n_in_size = 1;
static const int_t _code_adc__generic_7_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_7_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)8.Sum2
static const int_t _code_adc__generic_8_sum2__n_in_size = 1;
static const int_t _code_adc__generic_8_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_8_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)9.Sum2
static const int_t _code_adc__generic_9_sum2__n_in_size = 1;
static const int_t _code_adc__generic_9_sum2__n_num_of_inputs = 2;
static const char _code_adc__generic_9_sum2__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)1.12_bit_to_refV
static const char* _code_adc__generic_1_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_1_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)2.12_bit_to_refV
static const char* _code_adc__generic_2_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_2_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)3.12_bit_to_refV
static const char* _code_adc__generic_3_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_3_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)4.12_bit_to_refV
static const char* _code_adc__generic_4_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_4_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)5.12_bit_to_refV
static const char* _code_adc__generic_5_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_5_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)6.12_bit_to_refV
static const char* _code_adc__generic_6_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_6_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)7.12_bit_to_refV
static const char* _code_adc__generic_7_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_7_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)8.12_bit_to_refV
static const char* _code_adc__generic_8_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_8_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)9.12_bit_to_refV
static const char* _code_adc__generic_9_12_bit_to_refv__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_9_12_bit_to_refv__p_gain = 0.002442002442002442f;
// Generated from the component: Code.ADC (Generic)1.Sum1
static const int_t _code_adc__generic_1_sum1__n_in_size = 1;
static const int_t _code_adc__generic_1_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_1_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)2.Sum1
static const int_t _code_adc__generic_2_sum1__n_in_size = 1;
static const int_t _code_adc__generic_2_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_2_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)3.Sum1
static const int_t _code_adc__generic_3_sum1__n_in_size = 1;
static const int_t _code_adc__generic_3_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_3_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)4.Sum1
static const int_t _code_adc__generic_4_sum1__n_in_size = 1;
static const int_t _code_adc__generic_4_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_4_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)5.Sum1
static const int_t _code_adc__generic_5_sum1__n_in_size = 1;
static const int_t _code_adc__generic_5_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_5_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)6.Sum1
static const int_t _code_adc__generic_6_sum1__n_in_size = 1;
static const int_t _code_adc__generic_6_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_6_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)7.Sum1
static const int_t _code_adc__generic_7_sum1__n_in_size = 1;
static const int_t _code_adc__generic_7_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_7_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)8.Sum1
static const int_t _code_adc__generic_8_sum1__n_in_size = 1;
static const int_t _code_adc__generic_8_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_8_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)9.Sum1
static const int_t _code_adc__generic_9_sum1__n_in_size = 1;
static const int_t _code_adc__generic_9_sum1__n_num_of_inputs = 2;
static const char _code_adc__generic_9_sum1__n_signs_bool[2] = {1, 0};
// Generated from the component: Code.ADC (Generic)1.scaling
static const char* _code_adc__generic_1_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_1_scaling__p_gain = 35.0f;
// Generated from the component: Code.ADC (Generic)2.scaling
static const char* _code_adc__generic_2_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_2_scaling__p_gain = 30.0f;
// Generated from the component: Code.ADC (Generic)3.scaling
static const char* _code_adc__generic_3_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_3_scaling__p_gain = 15.0f;
// Generated from the component: Code.ADC (Generic)4.scaling
static const char* _code_adc__generic_4_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_4_scaling__p_gain = 15.0f;
// Generated from the component: Code.ADC (Generic)5.scaling
static const char* _code_adc__generic_5_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_5_scaling__p_gain = 20.0f;
// Generated from the component: Code.ADC (Generic)6.scaling
static const char* _code_adc__generic_6_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_6_scaling__p_gain = 30.0f;
// Generated from the component: Code.ADC (Generic)7.scaling
static const char* _code_adc__generic_7_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_7_scaling__p_gain = 30.0f;
// Generated from the component: Code.ADC (Generic)8.scaling
static const char* _code_adc__generic_8_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_8_scaling__p_gain = 20.0f;
// Generated from the component: Code.ADC (Generic)9.scaling
static const char* _code_adc__generic_9_scaling__n_multiplication = "Element-wise(K.*u)";
static const real_t _code_adc__generic_9_scaling__p_gain = 15.0f;
// Generated from the component: Code.Rate Transition1.Input
static const uint_t _code_rate_transition1_input__p_addr = 0;
static const real_t _code_rate_transition1_input__p_init_value = 0.0f;
static const char _code_rate_transition1_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition2.Input
static const uint_t _code_rate_transition2_input__p_addr = 0;
static const real_t _code_rate_transition2_input__p_init_value = 0.0f;
static const char _code_rate_transition2_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition3.Input
static const uint_t _code_rate_transition3_input__p_addr = 0;
static const real_t _code_rate_transition3_input__p_init_value = 0.0f;
static const char _code_rate_transition3_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition4.Input
static const uint_t _code_rate_transition4_input__p_addr = 0;
static const real_t _code_rate_transition4_input__p_init_value = 0.0f;
static const char _code_rate_transition4_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition5.Input
static const uint_t _code_rate_transition5_input__p_addr = 0;
static const real_t _code_rate_transition5_input__p_init_value = 0.0f;
static const char _code_rate_transition5_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition12.Input
static const uint_t _code_rate_transition12_input__p_addr = 0;
static const real_t _code_rate_transition12_input__p_init_value = 0.0f;
static const char _code_rate_transition12_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition14.Input
static const uint_t _code_rate_transition14_input__p_addr = 0;
static const real_t _code_rate_transition14_input__p_init_value = 0.0f;
static const char _code_rate_transition14_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition15.Input
static const uint_t _code_rate_transition15_input__p_addr = 0;
static const real_t _code_rate_transition15_input__p_init_value = 0.0f;
static const char _code_rate_transition15_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition16.Input
static const uint_t _code_rate_transition16_input__p_addr = 0;
static const real_t _code_rate_transition16_input__p_init_value = 0.0f;
static const char _code_rate_transition16_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition14.Output
static const uint_t _code_rate_transition14_output__p_addr = 0;
static const char _code_rate_transition14_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition15.Output
static const uint_t _code_rate_transition15_output__p_addr = 0;
static const char _code_rate_transition15_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition16.Output
static const uint_t _code_rate_transition16_output__p_addr = 0;
static const char _code_rate_transition16_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition7.Output
static const uint_t _code_rate_transition7_output__p_addr = 0;
static const char _code_rate_transition7_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination1
// Generated from the component: Code.ePWM (Generic)1.ePWM 2.Termination2
// Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination1
// Generated from the component: Code.ePWM (Generic)1.ePWM 3.Termination2
// Generated from the component: Code.Rate Transition1.Output
static const uint_t _code_rate_transition1_output__p_addr = 0;
static const char _code_rate_transition1_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition12.Output
static const uint_t _code_rate_transition12_output__p_addr = 0;
static const char _code_rate_transition12_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition2.Output
static const uint_t _code_rate_transition2_output__p_addr = 0;
static const char _code_rate_transition2_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition3.Output
static const uint_t _code_rate_transition3_output__p_addr = 0;
static const char _code_rate_transition3_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition4.Output
static const uint_t _code_rate_transition4_output__p_addr = 0;
static const char _code_rate_transition4_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Transition5.Output
static const uint_t _code_rate_transition5_output__p_addr = 0;
static const char _code_rate_transition5_output__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.Rate Limiter3
static const real_t _code_rate_limiter3__n_execution_rate = 0.00015f;
static const real_t _code_rate_limiter3__n_falling_limit[1] = { -3.0f};
static const int_t _code_rate_limiter3__n_out_size = 1;
static const real_t _code_rate_limiter3__n_rising_limit[1] = {1.0f};
// Generated from the component: Code.Sum1
static const int_t _code_sum1__n_in_size = 1;
static const int_t _code_sum1__n_num_of_inputs = 2;
static const char _code_sum1__n_signs_bool[2] = {1, 1};
// Generated from the component: Code.1D look-up table1
const real_t _code_1d_look_up_table1__lut_table[29] = { 0.0f, 1.0f, 2.0f, 5.3f, 8.6f, 10.731f, 12.861999999999998f, 14.992999999999999f, 17.124f, 19.038f, 20.951999999999998f, 22.866f, 24.78f, 26.355f, 27.93f, 29.505f, 31.08f, 32.43625f, 33.792500000000004f, 35.14875f, 36.505f, 37.712250000000004f, 38.9195f, 40.12675f, 41.334f, 42.219750000000005f, 43.105500000000006f, 43.99125f, 44.877f };
// Generated from the component: Code.Limit1
static const real_t _code_limit1__n_lower_limit_tml = -10.0f;
static const real_t _code_limit1__n_upper_limit_tml = 28.0f;
// Generated from the component: Code.Rate Limiter2
static const real_t _code_rate_limiter2__n_execution_rate = 0.00015f;
static const real_t _code_rate_limiter2__n_falling_limit[1] = { -9.0f};
static const int_t _code_rate_limiter2__n_out_size = 1;
static const real_t _code_rate_limiter2__n_rising_limit[1] = {9.0f};
// Generated from the component: Code.Rate Transition7.Input
static const uint_t _code_rate_transition7_input__p_addr = 0;
static const real_t _code_rate_transition7_input__p_init_value = 0.0f;
static const char _code_rate_transition7_input__p_rate_transition_as_cpu_transition = 0;
// Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination1
// Generated from the component: Code.ePWM (Generic)1.ePWM 1.Termination2
// Model entry point functions


#pragma CODE_SECTION(code_step0, ".TI.ramfunc")
void code_step0(code_ModelData *p_m_Data) {
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ExtOut *ext_Out = (code_ExtOut *) p_m_Data->p_extOut;
    code_ModelSinks *m_Sinks = (code_ModelSinks *) p_m_Data->p_Sinks;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Local variables
    real_t _code_adc__generic_1_adc_advanced_c_function__out;
    real_t _code_adc__generic_1_offset__out;
    real_t _code_adc__generic_1_raw_offset__out;
    real_t _code_adc__generic_2_adc_advanced_c_function__out;
    real_t _code_adc__generic_2_offset__out;
    real_t _code_adc__generic_2_raw_offset__out;
    real_t _code_adc__generic_3_adc_advanced_c_function__out;
    real_t _code_adc__generic_3_offset__out;
    real_t _code_adc__generic_3_raw_offset__out;
    real_t _code_adc__generic_4_adc_advanced_c_function__out;
    real_t _code_adc__generic_4_offset__out;
    real_t _code_adc__generic_4_raw_offset__out;
    real_t _code_adc__generic_5_adc_advanced_c_function__out;
    real_t _code_adc__generic_5_offset__out;
    real_t _code_adc__generic_5_raw_offset__out;
    real_t _code_adc__generic_6_adc_advanced_c_function__out;
    real_t _code_adc__generic_6_offset__out;
    real_t _code_adc__generic_6_raw_offset__out;
    real_t _code_adc__generic_7_adc_advanced_c_function__out;
    real_t _code_adc__generic_7_offset__out;
    real_t _code_adc__generic_7_raw_offset__out;
    real_t _code_adc__generic_8_adc_advanced_c_function__out;
    real_t _code_adc__generic_8_offset__out;
    real_t _code_adc__generic_8_raw_offset__out;
    real_t _code_adc__generic_9_adc_advanced_c_function__out;
    real_t _code_adc__generic_9_offset__out;
    real_t _code_adc__generic_9_raw_offset__out;
    real_t _code_adc__generic_1_sum2__out;
    real_t _code_adc__generic_2_sum2__out;
    real_t _code_adc__generic_3_sum2__out;
    real_t _code_adc__generic_4_sum2__out;
    real_t _code_adc__generic_5_sum2__out;
    real_t _code_adc__generic_6_sum2__out;
    real_t _code_adc__generic_7_sum2__out;
    real_t _code_adc__generic_8_sum2__out;
    real_t _code_adc__generic_9_sum2__out;
    real_t _code_adc__generic_1_12_bit_to_refv__out;
    real_t _code_adc__generic_2_12_bit_to_refv__out;
    real_t _code_adc__generic_3_12_bit_to_refv__out;
    real_t _code_adc__generic_4_12_bit_to_refv__out;
    real_t _code_adc__generic_5_12_bit_to_refv__out;
    real_t _code_adc__generic_6_12_bit_to_refv__out;
    real_t _code_adc__generic_7_12_bit_to_refv__out;
    real_t _code_adc__generic_8_12_bit_to_refv__out;
    real_t _code_adc__generic_9_12_bit_to_refv__out;
    real_t _code_adc__generic_1_sum1__out;
    real_t _code_adc__generic_2_sum1__out;
    real_t _code_adc__generic_3_sum1__out;
    real_t _code_adc__generic_4_sum1__out;
    real_t _code_adc__generic_5_sum1__out;
    real_t _code_adc__generic_6_sum1__out;
    real_t _code_adc__generic_7_sum1__out;
    real_t _code_adc__generic_8_sum1__out;
    real_t _code_adc__generic_9_sum1__out;
    real_t _code_adc__generic_1_scaling__out;
    real_t _code_adc__generic_2_scaling__out;
    real_t _code_adc__generic_3_scaling__out;
    real_t _code_adc__generic_4_scaling__out;
    real_t _code_adc__generic_5_scaling__out;
    real_t _code_adc__generic_6_scaling__out;
    real_t _code_adc__generic_7_scaling__out;
    real_t _code_adc__generic_8_scaling__out;
    real_t _code_adc__generic_9_scaling__out;
    real_t _code_c_function10__in;
    real_t _code_c_function10__out;
    real_t _code_c_function9__in;
    real_t _code_c_function9__out;
    real_t _code_c_function8__in;
    real_t _code_c_function8__out;
    real_t _code_c_function7__in;
    real_t _code_c_function7__out;
    real_t _code_c_function6__in;
    real_t _code_c_function6__out;
    real_t _code_c_function11__in;
    real_t _code_c_function11__out;
    real_t _code_c_function12__in;
    real_t _code_c_function12__out;
    real_t _code_c_function13__in;
    real_t _code_c_function13__out;
    real_t _code_c_function14__in;
    real_t _code_c_function14__out;
    // Indirection that enables TML components to access outer stack variables (if needed)
    code_TerminalMap terminalMap = {};
    // Output block
    AdcRegs.ADCTRL2.bit.SOC_SEQ1 = 1;
	AdcRegs.ADCTRL2.bit.RST_SEQ2 = 1;
	AdcRegs.ADCTRL2.bit.RST_SEQ1 = 1;
	while(AdcRegs.ADCST.bit.SEQ1_BSY);
    // Generated from the component: Code.ADC (Generic)1.ADC.advanced c function
    {
        _code_adc__generic_1_adc_advanced_c_function__out = AdcRegs.ADCRESULT1 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)1.offset
    {
        _code_adc__generic_1_offset__out = _code_adc__generic_1_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)1.raw_offset
    {
        _code_adc__generic_1_raw_offset__out = _code_adc__generic_1_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)2.ADC.advanced c function
    {
        _code_adc__generic_2_adc_advanced_c_function__out = AdcRegs.ADCRESULT7 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)2.offset
    {
        _code_adc__generic_2_offset__out = _code_adc__generic_2_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)2.raw_offset
    {
        _code_adc__generic_2_raw_offset__out = _code_adc__generic_2_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)3.ADC.advanced c function
    {
        _code_adc__generic_3_adc_advanced_c_function__out = AdcRegs.ADCRESULT4 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)3.offset
    {
        _code_adc__generic_3_offset__out = _code_adc__generic_3_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)3.raw_offset
    {
        _code_adc__generic_3_raw_offset__out = _code_adc__generic_3_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)4.ADC.advanced c function
    {
        _code_adc__generic_4_adc_advanced_c_function__out = AdcRegs.ADCRESULT8 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)4.offset
    {
        _code_adc__generic_4_offset__out = _code_adc__generic_4_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)4.raw_offset
    {
        _code_adc__generic_4_raw_offset__out = _code_adc__generic_4_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)5.ADC.advanced c function
    {
        _code_adc__generic_5_adc_advanced_c_function__out = AdcRegs.ADCRESULT0 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)5.offset
    {
        _code_adc__generic_5_offset__out = _code_adc__generic_5_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)5.raw_offset
    {
        _code_adc__generic_5_raw_offset__out = _code_adc__generic_5_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)6.ADC.advanced c function
    {
        _code_adc__generic_6_adc_advanced_c_function__out = AdcRegs.ADCRESULT2 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)6.offset
    {
        _code_adc__generic_6_offset__out = _code_adc__generic_6_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)6.raw_offset
    {
        _code_adc__generic_6_raw_offset__out = _code_adc__generic_6_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)7.ADC.advanced c function
    {
        _code_adc__generic_7_adc_advanced_c_function__out = AdcRegs.ADCRESULT3 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)7.offset
    {
        _code_adc__generic_7_offset__out = _code_adc__generic_7_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)7.raw_offset
    {
        _code_adc__generic_7_raw_offset__out = _code_adc__generic_7_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)8.ADC.advanced c function
    {
        _code_adc__generic_8_adc_advanced_c_function__out = AdcRegs.ADCRESULT5 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)8.offset
    {
        _code_adc__generic_8_offset__out = _code_adc__generic_8_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)8.raw_offset
    {
        _code_adc__generic_8_raw_offset__out = _code_adc__generic_8_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)9.ADC.advanced c function
    {
        _code_adc__generic_9_adc_advanced_c_function__out = AdcRegs.ADCRESULT6 >> 4;
    }
    // Generated from the component: Code.ADC (Generic)9.offset
    {
        _code_adc__generic_9_offset__out = _code_adc__generic_9_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)9.raw_offset
    {
        _code_adc__generic_9_raw_offset__out = _code_adc__generic_9_raw_offset__p_value;
    }
    // Generated from the component: Code.ADC (Generic)1.Sum2
    {
        _code_adc__generic_1_sum2__out = 0;
        _code_adc__generic_1_sum2__out += ((real_t) _code_adc__generic_1_adc_advanced_c_function__out);
        _code_adc__generic_1_sum2__out -= ((real_t) _code_adc__generic_1_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)2.Sum2
    {
        _code_adc__generic_2_sum2__out = 0;
        _code_adc__generic_2_sum2__out += ((real_t) _code_adc__generic_2_adc_advanced_c_function__out);
        _code_adc__generic_2_sum2__out -= ((real_t) _code_adc__generic_2_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)3.Sum2
    {
        _code_adc__generic_3_sum2__out = 0;
        _code_adc__generic_3_sum2__out += ((real_t) _code_adc__generic_3_adc_advanced_c_function__out);
        _code_adc__generic_3_sum2__out -= ((real_t) _code_adc__generic_3_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)4.Sum2
    {
        _code_adc__generic_4_sum2__out = 0;
        _code_adc__generic_4_sum2__out += ((real_t) _code_adc__generic_4_adc_advanced_c_function__out);
        _code_adc__generic_4_sum2__out -= ((real_t) _code_adc__generic_4_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)5.Sum2
    {
        _code_adc__generic_5_sum2__out = 0;
        _code_adc__generic_5_sum2__out += ((real_t) _code_adc__generic_5_adc_advanced_c_function__out);
        _code_adc__generic_5_sum2__out -= ((real_t) _code_adc__generic_5_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)6.Sum2
    {
        _code_adc__generic_6_sum2__out = 0;
        _code_adc__generic_6_sum2__out += ((real_t) _code_adc__generic_6_adc_advanced_c_function__out);
        _code_adc__generic_6_sum2__out -= ((real_t) _code_adc__generic_6_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)7.Sum2
    {
        _code_adc__generic_7_sum2__out = 0;
        _code_adc__generic_7_sum2__out += ((real_t) _code_adc__generic_7_adc_advanced_c_function__out);
        _code_adc__generic_7_sum2__out -= ((real_t) _code_adc__generic_7_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)8.Sum2
    {
        _code_adc__generic_8_sum2__out = 0;
        _code_adc__generic_8_sum2__out += ((real_t) _code_adc__generic_8_adc_advanced_c_function__out);
        _code_adc__generic_8_sum2__out -= ((real_t) _code_adc__generic_8_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)9.Sum2
    {
        _code_adc__generic_9_sum2__out = 0;
        _code_adc__generic_9_sum2__out += ((real_t) _code_adc__generic_9_adc_advanced_c_function__out);
        _code_adc__generic_9_sum2__out -= ((real_t) _code_adc__generic_9_raw_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)1.12_bit_to_refV
    {
        _code_adc__generic_1_12_bit_to_refv__out = ((real_t) (_code_adc__generic_1_12_bit_to_refv__p_gain * _code_adc__generic_1_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)2.12_bit_to_refV
    {
        _code_adc__generic_2_12_bit_to_refv__out = ((real_t) (_code_adc__generic_2_12_bit_to_refv__p_gain * _code_adc__generic_2_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)3.12_bit_to_refV
    {
        _code_adc__generic_3_12_bit_to_refv__out = ((real_t) (_code_adc__generic_3_12_bit_to_refv__p_gain * _code_adc__generic_3_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)4.12_bit_to_refV
    {
        _code_adc__generic_4_12_bit_to_refv__out = ((real_t) (_code_adc__generic_4_12_bit_to_refv__p_gain * _code_adc__generic_4_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)5.12_bit_to_refV
    {
        _code_adc__generic_5_12_bit_to_refv__out = ((real_t) (_code_adc__generic_5_12_bit_to_refv__p_gain * _code_adc__generic_5_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)6.12_bit_to_refV
    {
        _code_adc__generic_6_12_bit_to_refv__out = ((real_t) (_code_adc__generic_6_12_bit_to_refv__p_gain * _code_adc__generic_6_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)7.12_bit_to_refV
    {
        _code_adc__generic_7_12_bit_to_refv__out = ((real_t) (_code_adc__generic_7_12_bit_to_refv__p_gain * _code_adc__generic_7_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)8.12_bit_to_refV
    {
        _code_adc__generic_8_12_bit_to_refv__out = ((real_t) (_code_adc__generic_8_12_bit_to_refv__p_gain * _code_adc__generic_8_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)9.12_bit_to_refV
    {
        _code_adc__generic_9_12_bit_to_refv__out = ((real_t) (_code_adc__generic_9_12_bit_to_refv__p_gain * _code_adc__generic_9_sum2__out));
    }
    // Generated from the component: Code.ADC (Generic)1.Sum1
    {
        _code_adc__generic_1_sum1__out = 0;
        _code_adc__generic_1_sum1__out += ((real_t) _code_adc__generic_1_12_bit_to_refv__out);
        _code_adc__generic_1_sum1__out -= ((real_t) _code_adc__generic_1_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)2.Sum1
    {
        _code_adc__generic_2_sum1__out = 0;
        _code_adc__generic_2_sum1__out += ((real_t) _code_adc__generic_2_12_bit_to_refv__out);
        _code_adc__generic_2_sum1__out -= ((real_t) _code_adc__generic_2_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)3.Sum1
    {
        _code_adc__generic_3_sum1__out = 0;
        _code_adc__generic_3_sum1__out += ((real_t) _code_adc__generic_3_12_bit_to_refv__out);
        _code_adc__generic_3_sum1__out -= ((real_t) _code_adc__generic_3_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)4.Sum1
    {
        _code_adc__generic_4_sum1__out = 0;
        _code_adc__generic_4_sum1__out += ((real_t) _code_adc__generic_4_12_bit_to_refv__out);
        _code_adc__generic_4_sum1__out -= ((real_t) _code_adc__generic_4_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)5.Sum1
    {
        _code_adc__generic_5_sum1__out = 0;
        _code_adc__generic_5_sum1__out += ((real_t) _code_adc__generic_5_12_bit_to_refv__out);
        _code_adc__generic_5_sum1__out -= ((real_t) _code_adc__generic_5_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)6.Sum1
    {
        _code_adc__generic_6_sum1__out = 0;
        _code_adc__generic_6_sum1__out += ((real_t) _code_adc__generic_6_12_bit_to_refv__out);
        _code_adc__generic_6_sum1__out -= ((real_t) _code_adc__generic_6_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)7.Sum1
    {
        _code_adc__generic_7_sum1__out = 0;
        _code_adc__generic_7_sum1__out += ((real_t) _code_adc__generic_7_12_bit_to_refv__out);
        _code_adc__generic_7_sum1__out -= ((real_t) _code_adc__generic_7_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)8.Sum1
    {
        _code_adc__generic_8_sum1__out = 0;
        _code_adc__generic_8_sum1__out += ((real_t) _code_adc__generic_8_12_bit_to_refv__out);
        _code_adc__generic_8_sum1__out -= ((real_t) _code_adc__generic_8_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)9.Sum1
    {
        _code_adc__generic_9_sum1__out = 0;
        _code_adc__generic_9_sum1__out += ((real_t) _code_adc__generic_9_12_bit_to_refv__out);
        _code_adc__generic_9_sum1__out -= ((real_t) _code_adc__generic_9_offset__out);
    }
    // Generated from the component: Code.ADC (Generic)1.scaling
    {
        _code_adc__generic_1_scaling__out = ((real_t) (_code_adc__generic_1_scaling__p_gain * _code_adc__generic_1_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)2.scaling
    {
        _code_adc__generic_2_scaling__out = ((real_t) (_code_adc__generic_2_scaling__p_gain * _code_adc__generic_2_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)3.scaling
    {
        _code_adc__generic_3_scaling__out = ((real_t) (_code_adc__generic_3_scaling__p_gain * _code_adc__generic_3_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)4.scaling
    {
        _code_adc__generic_4_scaling__out = ((real_t) (_code_adc__generic_4_scaling__p_gain * _code_adc__generic_4_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)5.scaling
    {
        _code_adc__generic_5_scaling__out = ((real_t) (_code_adc__generic_5_scaling__p_gain * _code_adc__generic_5_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)6.scaling
    {
        _code_adc__generic_6_scaling__out = ((real_t) (_code_adc__generic_6_scaling__p_gain * _code_adc__generic_6_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)7.scaling
    {
        _code_adc__generic_7_scaling__out = ((real_t) (_code_adc__generic_7_scaling__p_gain * _code_adc__generic_7_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)8.scaling
    {
        _code_adc__generic_8_scaling__out = ((real_t) (_code_adc__generic_8_scaling__p_gain * _code_adc__generic_8_sum1__out));
    }
    // Generated from the component: Code.ADC (Generic)9.scaling
    {
        _code_adc__generic_9_scaling__out = ((real_t) (_code_adc__generic_9_scaling__p_gain * _code_adc__generic_9_sum1__out));
    }
    // Generated from the component: Code.C function10
    _code_c_function10__in = _code_adc__generic_1_scaling__out;
    {
        float  x = _code_c_function10__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.2f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function10__out = y ;
    }
    // Generated from the component: Code.C function9
    _code_c_function9__in = _code_adc__generic_2_scaling__out;
    {
        float  x = _code_c_function9__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function9__out = y ;
    }
    // Generated from the component: Code.C function8
    _code_c_function8__in = _code_adc__generic_3_scaling__out;
    {
        float  x = _code_c_function8__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function8__out = y ;
    }
    // Generated from the component: Code.C function7
    _code_c_function7__in = _code_adc__generic_4_scaling__out;
    {
        float  x = _code_c_function7__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function7__out = y ;
    }
    // Generated from the component: Code.C function6
    _code_c_function6__in = _code_adc__generic_5_scaling__out;
    {
        float  x = _code_c_function6__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function6__out = y ;
    }
    // Generated from the component: Code.C function11
    _code_c_function11__in = _code_adc__generic_6_scaling__out;
    {
        float  x = _code_c_function11__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function11__out = y ;
    }
    // Generated from the component: Code.C function12
    _code_c_function12__in = _code_adc__generic_7_scaling__out;
    {
        float  x = _code_c_function12__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function12__out = y ;
    }
    // Generated from the component: Code.C function13
    _code_c_function13__in = _code_adc__generic_8_scaling__out;
    {
        float  x = _code_c_function13__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function13__out = y ;
    }
    // Generated from the component: Code.C function14
    _code_c_function14__in = _code_adc__generic_9_scaling__out;
    {
        float  x = _code_c_function14__in;
        static float  x_prev = 0.0f;
        static float  y = 0.0f;
        float  x_avg = 0.5f * ( x + x_prev );
        x_prev = x ;
        float  alpha = 0.6f;
        y += alpha * ( x_avg - y ) ;
        _code_c_function14__out = y ;
    }
    // Generated from the component: Code.Rate Transition1.Input
    {
        m_States->shared__code_rate_transition1_0 = _code_c_function10__out;
    }
    // Generated from the component: Code.Rate Transition2.Input
    {
        m_States->shared__code_rate_transition2_0 = _code_c_function9__out;
    }
    // Generated from the component: Code.Rate Transition3.Input
    {
        m_States->shared__code_rate_transition3_0 = _code_c_function8__out;
    }
    // Generated from the component: Code.Rate Transition4.Input
    {
        m_States->shared__code_rate_transition4_0 = _code_c_function7__out;
    }
    // Generated from the component: Code.Rate Transition5.Input
    {
        m_States->shared__code_rate_transition5_0 = _code_c_function6__out;
    }
    // Generated from the component: Code.Rate Transition12.Input
    {
        m_States->shared__code_rate_transition12_0 = _code_c_function11__out;
    }
    // Generated from the component: Code.Rate Transition14.Input
    {
        m_States->shared__code_rate_transition14_0 = _code_c_function12__out;
    }
    // Generated from the component: Code.Rate Transition15.Input
    {
        m_States->shared__code_rate_transition15_0 = _code_c_function13__out;
    }
    // Generated from the component: Code.Rate Transition16.Input
    {
        m_States->shared__code_rate_transition16_0 = _code_c_function14__out;
    }
}


void code_init0(code_ModelData *p_m_Data) {
    // Initialize variables
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Initialize tunable properties (TML components)
    // Initialize tunable properties (Jinja components)
    InitAdc();
	EALLOW;
	// Code.ADC (Generic)5.ADC
	SysCtrlRegs.HISPCP.bit.HSPCLK = 3;
	AdcRegs.ADCTRL1.bit.SEQ_CASC = 1;
	AdcRegs.ADCTRL3.bit.ADCCLKPS = 1;
	AdcRegs.ADCTRL1.bit.ACQ_PS = 8;
	AdcRegs.ADCCHSELSEQ1.bit.CONV00 = 2;
	// Code.ADC (Generic)1.ADC
	AdcRegs.ADCMAXCONV.bit.MAX_CONV1 = 8;
	// Code.ADC (Generic)6.ADC
	AdcRegs.ADCCHSELSEQ1.bit.CONV02 = 5;
	// Code.ADC (Generic)7.ADC
	AdcRegs.ADCCHSELSEQ1.bit.CONV03 = 6;
	// Code.ePWM (Generic)1.ePWM 1
	GpioCtrlRegs.GPAMUX1.bit.GPIO0 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO0 = 0;
	GpioCtrlRegs.GPAMUX1.bit.GPIO1 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO1 = 0;
	SysCtrlRegs.PCLKCR0.bit.TBCLKSYNC = 0;
	EPwm1Regs.TBCTL.bit.HSPCLKDIV = 0;
	EPwm1Regs.TBCTL.bit.CLKDIV = 0;
	EPwm1Regs.TBCTL.bit.CTRMODE = TB_COUNT_UPDOWN;
	EPwm1Regs.TBPRD = 1875;
	EPwm1Regs.TBCTL.bit.PHSEN = 0;
	EPwm1Regs.TBPHS.half.TBPHS = 0;
	EPwm1Regs.TBCTL.bit.PHSDIR = TB_UP;
	EPwm1Regs.TBCTL.bit.SYNCOSEL = TB_CTR_ZERO;
	EPwm1Regs.CMPA.half.CMPA = 0;
	EPwm1Regs.CMPB = 0;
	EPwm1Regs.CMPCTL.bit.SHDWAMODE = CC_SHADOW;
	EPwm1Regs.CMPCTL.bit.SHDWBMODE = CC_SHADOW;
	EPwm1Regs.CMPCTL.bit.LOADAMODE = CC_CTR_ZERO;
	EPwm1Regs.CMPCTL.bit.LOADBMODE = CC_CTR_ZERO;
	EPwm1Regs.AQCTLA.bit.CAU = AQ_CLEAR;
	EPwm1Regs.AQCTLA.bit.CAD = AQ_SET;
	EPwm1Regs.AQCTLA.bit.CBU = AQ_NO_ACTION;
	EPwm1Regs.AQCTLA.bit.CBD = AQ_NO_ACTION;
	EPwm1Regs.AQCTLA.bit.ZRO = AQ_NO_ACTION;
	EPwm1Regs.AQCTLA.bit.PRD = AQ_NO_ACTION;
	EPwm1Regs.DBCTL.bit.OUT_MODE = DB_FULL_ENABLE;
	EPwm1Regs.DBCTL.bit.POLSEL = DB_ACTV_HIC;
	EPwm1Regs.DBCTL.bit.IN_MODE = DBA_ALL;
	EPwm1Regs.DBRED = 75;
	EPwm1Regs.DBFED = 75;
	EPwm1Regs.ETSEL.bit.SOCAEN = 0;
	EPwm1Regs.ETSEL.bit.SOCASEL = ET_CTR_ZERO;
	EPwm1Regs.ETPS.bit.SOCAPRD = ET_1ST;
	EPwm1Regs.ETSEL.bit.SOCBEN = 0;
	EPwm1Regs.ETSEL.bit.SOCBSEL = ET_CTR_ZERO;
	EPwm1Regs.ETPS.bit.SOCBPRD = ET_DISABLE;
	EPwm1Regs.ETSEL.bit.INTEN = 0;
	EPwm1Regs.ETSEL.bit.INTSEL = ET_CTR_ZERO;
	EPwm1Regs.ETPS.bit.INTPRD = ET_1ST;
	// Code.ePWM (Generic)1.ePWM 2
	GpioCtrlRegs.GPAMUX1.bit.GPIO2 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO2 = 0;
	GpioCtrlRegs.GPAMUX1.bit.GPIO3 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO3 = 0;
	SysCtrlRegs.PCLKCR0.bit.TBCLKSYNC = 0;
	EPwm2Regs.TBCTL.bit.HSPCLKDIV = 0;
	EPwm2Regs.TBCTL.bit.CLKDIV = 0;
	EPwm2Regs.TBCTL.bit.CTRMODE = TB_COUNT_UPDOWN;
	EPwm2Regs.TBPRD = 1875;
	EPwm2Regs.TBCTL.bit.PHSEN = 1;
	EPwm2Regs.TBPHS.half.TBPHS = 2;
	EPwm2Regs.TBCTL.bit.PHSDIR = TB_UP;
	EPwm2Regs.TBCTL.bit.SYNCOSEL = TB_CTR_ZERO;
	EPwm2Regs.CMPA.half.CMPA = 0;
	EPwm2Regs.CMPB = 0;
	EPwm2Regs.CMPCTL.bit.SHDWAMODE = CC_SHADOW;
	EPwm2Regs.CMPCTL.bit.SHDWBMODE = CC_SHADOW;
	EPwm2Regs.CMPCTL.bit.LOADAMODE = CC_CTR_ZERO;
	EPwm2Regs.CMPCTL.bit.LOADBMODE = CC_CTR_ZERO;
	EPwm2Regs.AQCTLA.bit.CAU = AQ_CLEAR;
	EPwm2Regs.AQCTLA.bit.CAD = AQ_SET;
	EPwm2Regs.AQCTLA.bit.CBU = AQ_NO_ACTION;
	EPwm2Regs.AQCTLA.bit.CBD = AQ_NO_ACTION;
	EPwm2Regs.AQCTLA.bit.ZRO = AQ_NO_ACTION;
	EPwm2Regs.AQCTLA.bit.PRD = AQ_NO_ACTION;
	EPwm2Regs.DBCTL.bit.OUT_MODE = DB_FULL_ENABLE;
	EPwm2Regs.DBCTL.bit.POLSEL = DB_ACTV_HIC;
	EPwm2Regs.DBCTL.bit.IN_MODE = DBA_ALL;
	EPwm2Regs.DBRED = 75;
	EPwm2Regs.DBFED = 75;
	EPwm2Regs.ETSEL.bit.SOCAEN = 0;
	EPwm2Regs.ETSEL.bit.SOCASEL = ET_CTR_ZERO;
	EPwm2Regs.ETPS.bit.SOCAPRD = ET_DISABLE;
	EPwm2Regs.ETSEL.bit.SOCBEN = 0;
	EPwm2Regs.ETSEL.bit.SOCBSEL = ET_CTR_ZERO;
	EPwm2Regs.ETPS.bit.SOCBPRD = ET_DISABLE;
	EPwm2Regs.ETSEL.bit.INTEN = 0;
	EPwm2Regs.ETSEL.bit.INTSEL = ET_CTR_ZERO;
	EPwm2Regs.ETPS.bit.INTPRD = ET_DISABLE;
	// Code.ePWM (Generic)1.ePWM 3
	GpioCtrlRegs.GPAMUX1.bit.GPIO4 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO4 = 0;
	GpioCtrlRegs.GPAMUX1.bit.GPIO5 = 1;
	GpioCtrlRegs.GPAPUD.bit.GPIO5 = 0;
	SysCtrlRegs.PCLKCR0.bit.TBCLKSYNC = 0;
	EPwm3Regs.TBCTL.bit.HSPCLKDIV = 0;
	EPwm3Regs.TBCTL.bit.CLKDIV = 0;
	EPwm3Regs.TBCTL.bit.CTRMODE = TB_COUNT_UPDOWN;
	EPwm3Regs.TBPRD = 1875;
	EPwm3Regs.TBCTL.bit.PHSEN = 1;
	EPwm3Regs.TBPHS.half.TBPHS = 2;
	EPwm3Regs.TBCTL.bit.PHSDIR = TB_UP;
	EPwm3Regs.TBCTL.bit.SYNCOSEL = TB_CTR_ZERO;
	EPwm3Regs.CMPA.half.CMPA = 0;
	EPwm3Regs.CMPB = 0;
	EPwm3Regs.CMPCTL.bit.SHDWAMODE = CC_SHADOW;
	EPwm3Regs.CMPCTL.bit.SHDWBMODE = CC_SHADOW;
	EPwm3Regs.CMPCTL.bit.LOADAMODE = CC_CTR_ZERO;
	EPwm3Regs.CMPCTL.bit.LOADBMODE = CC_CTR_ZERO;
	EPwm3Regs.AQCTLA.bit.CAU = AQ_CLEAR;
	EPwm3Regs.AQCTLA.bit.CAD = AQ_SET;
	EPwm3Regs.AQCTLA.bit.CBU = AQ_NO_ACTION;
	EPwm3Regs.AQCTLA.bit.CBD = AQ_NO_ACTION;
	EPwm3Regs.AQCTLA.bit.ZRO = AQ_NO_ACTION;
	EPwm3Regs.AQCTLA.bit.PRD = AQ_NO_ACTION;
	EPwm3Regs.DBCTL.bit.OUT_MODE = DB_FULL_ENABLE;
	EPwm3Regs.DBCTL.bit.POLSEL = DB_ACTV_HIC;
	EPwm3Regs.DBCTL.bit.IN_MODE = DBA_ALL;
	EPwm3Regs.DBRED = 75;
	EPwm3Regs.DBFED = 75;
	EPwm3Regs.ETSEL.bit.SOCAEN = 0;
	EPwm3Regs.ETSEL.bit.SOCASEL = ET_CTR_ZERO;
	EPwm3Regs.ETPS.bit.SOCAPRD = ET_DISABLE;
	EPwm3Regs.ETSEL.bit.SOCBEN = 0;
	EPwm3Regs.ETSEL.bit.SOCBSEL = ET_CTR_ZERO;
	EPwm3Regs.ETPS.bit.SOCBPRD = ET_DISABLE;
	EPwm3Regs.ETSEL.bit.INTEN = 0;
	EPwm3Regs.ETSEL.bit.INTSEL = ET_CTR_ZERO;
	EPwm3Regs.ETPS.bit.INTPRD = ET_DISABLE;
	// Code.ADC (Generic)3.ADC
	AdcRegs.ADCCHSELSEQ2.bit.CONV04 = 1;
	// Code.ADC (Generic)8.ADC
	AdcRegs.ADCCHSELSEQ2.bit.CONV05 = 7;
	// Code.ADC (Generic)9.ADC
	AdcRegs.ADCCHSELSEQ2.bit.CONV06 = 8;
	// Code.ADC (Generic)2.ADC
	AdcRegs.ADCCHSELSEQ2.bit.CONV07 = 4;
	// Code.ADC (Generic)4.ADC
	AdcRegs.ADCCHSELSEQ3.bit.CONV08 = 3;
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition1_input__p_init_value);
        m_States->shared__code_rate_transition1_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition2_input__p_init_value);
        m_States->shared__code_rate_transition2_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition3_input__p_init_value);
        m_States->shared__code_rate_transition3_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition4_input__p_init_value);
        m_States->shared__code_rate_transition4_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition5_input__p_init_value);
        m_States->shared__code_rate_transition5_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition12_input__p_init_value);
        m_States->shared__code_rate_transition12_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition14_input__p_init_value);
        m_States->shared__code_rate_transition14_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition15_input__p_init_value);
        m_States->shared__code_rate_transition15_0 = tac_tmp1;
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition16_input__p_init_value);
        m_States->shared__code_rate_transition16_0 = tac_tmp1;
    }
    SysCtrlRegs.PCLKCR0.bit.TBCLKSYNC = 1;
}


#pragma CODE_SECTION(code_step1, ".TI.ramfunc")
void code_step1(code_ModelData *p_m_Data) {
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ExtOut *ext_Out = (code_ExtOut *) p_m_Data->p_extOut;
    code_ModelSinks *m_Sinks = (code_ModelSinks *) p_m_Data->p_Sinks;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Local variables
    real_t _code_rate_transition14_output__out;
    real_t _code_rate_transition15_output__out;
    real_t _code_rate_transition16_output__out;
    real_t _code_rate_transition7_output__out;
    real_t _code_c_function5__Ibat;
    real_t _code_c_function5__Iref;
    real_t _code_c_function5__Vbat;
    real_t _code_c_function5__Vbus;
    real_t _code_c_function5__PWMhigh;
    real_t _code_c_function5__PWMlow;
    real_t _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__in;
    real_t _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__out;
    real_t _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__in;
    real_t _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__out;
    uint_t _code_epwm__generic_1_epwm_2_advanced_c_function__CMPA;
    int_t _code_epwm__generic_1_epwm_2_advanced_c_function__A;
    int_t _code_epwm__generic_1_epwm_2_advanced_c_function__B;
    uint_t _code_epwm__generic_1_epwm_3_advanced_c_function__CMPA;
    int_t _code_epwm__generic_1_epwm_3_advanced_c_function__A;
    int_t _code_epwm__generic_1_epwm_3_advanced_c_function__B;
    // Indirection that enables TML components to access outer stack variables (if needed)
    code_TerminalMap terminalMap = {};
    // Output block
    // Generated from the component: Code.Rate Transition14.Output
    {
        _code_rate_transition14_output__out = m_States->shared__code_rate_transition14_0;
    }
    // Generated from the component: Code.Rate Transition15.Output
    {
        _code_rate_transition15_output__out = m_States->shared__code_rate_transition15_0;
    }
    // Generated from the component: Code.Rate Transition16.Output
    {
        _code_rate_transition16_output__out = m_States->shared__code_rate_transition16_0;
    }
    // Generated from the component: Code.Rate Transition7.Output
    {
        _code_rate_transition7_output__out = m_States->shared__code_rate_transition7_0;
    }
    // Generated from the component: Code.C function5
    _code_c_function5__Ibat = _code_rate_transition16_output__out;
    _code_c_function5__Iref = _code_rate_transition7_output__out;
    _code_c_function5__Vbat = _code_rate_transition15_output__out;
    _code_c_function5__Vbus = _code_rate_transition14_output__out;
    {
        static float  integ = 0.0f;
        static float  duty_cmd = 0.0f;
        static float  Iref_ramp = 0.0f;
        float  Ts = 0.0001f;
        float  ramp_rate = 10.0f * Ts;
        if ( _code_c_function5__Iref > Iref_ramp ) Iref_ramp += ramp_rate ;
        else Iref_ramp -= ramp_rate ;
        float  err = Iref_ramp - _code_c_function5__Ibat;
        float  Kp = 0.008f;
        float  Ki = 45.0f * Ts;
        float  u_pi = Kp * err + integ;
        float  DMAX = 0.48f;
        float  u_sat;
        if ( u_pi > DMAX ) u_sat = DMAX ;
        else if ( u_pi < 0.0f ) u_sat = 0.0f ;
        else u_sat = u_pi ;
        if ( ( u_pi == u_sat ) || ( u_pi > DMAX && err < 0.0f ) || ( u_pi < 0.0f && err > 0.0f ) )     {
            integ += Ki * err ;
        }
        float  I_LIMIT = 30.0f;
        if ( _code_c_function5__Ibat > I_LIMIT ) u_sat -= 0.05f ;
        if ( _code_c_function5__Ibat < - I_LIMIT ) u_sat -= 0.05f ;
        if ( u_sat < 0.0f ) u_sat = 0.0f ;
        duty_cmd = u_sat ;
        if ( _code_c_function5__Iref >= 0.0f )     {
            _code_c_function5__PWMhigh = 0.0f ;
            _code_c_function5__PWMlow = duty_cmd ;
        }
        else     {
            _code_c_function5__PWMhigh = 1 - duty_cmd ;
            _code_c_function5__PWMlow = 0.0f ;
        }
    }
    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 2.D_to_CMPA
    _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__in = _code_c_function5__PWMhigh;
    {
        _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__out = _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__in * 1875 ;
    }
    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 3.D_to_CMPA
    _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__in = _code_c_function5__PWMlow;
    {
        _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__out = _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__in * 1875 ;
    }
    // Generated from the component: Code.ePWM (Generic)1.ePWM 2.advanced c function
    _code_epwm__generic_1_epwm_2_advanced_c_function__CMPA = _code_epwm__generic_1_d_to_cmpa_2_d_to_cmpa__out;
    {
        EPwm2Regs.CMPA.half.CMPA = _code_epwm__generic_1_epwm_2_advanced_c_function__CMPA;
    }
    // Generated from the component: Code.ePWM (Generic)1.ePWM 3.advanced c function
    _code_epwm__generic_1_epwm_3_advanced_c_function__CMPA = _code_epwm__generic_1_d_to_cmpa_3_d_to_cmpa__out;
    {
        EPwm3Regs.CMPA.half.CMPA = _code_epwm__generic_1_epwm_3_advanced_c_function__CMPA;
    }
}


void code_init1(code_ModelData *p_m_Data) {
    // Initialize variables
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Initialize tunable properties (TML components)
    // Initialize tunable properties (Jinja components)
}


#pragma CODE_SECTION(code_step2, ".TI.ramfunc")
void code_step2(code_ModelData *p_m_Data) {
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ExtOut *ext_Out = (code_ExtOut *) p_m_Data->p_extOut;
    code_ModelSinks *m_Sinks = (code_ModelSinks *) p_m_Data->p_Sinks;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Local variables
    real_t _code_rate_transition1_output__out;
    real_t _code_rate_transition12_output__out;
    real_t _code_rate_transition2_output__out;
    real_t _code_rate_transition3_output__out;
    real_t _code_rate_transition4_output__out;
    real_t _code_rate_transition5_output__out;
    real_t _code_c_function4__Idc;
    real_t _code_c_function4__Ifc;
    real_t _code_c_function4__SOCin;
    real_t _code_c_function4__Vdc;
    real_t _code_c_function4__Vfc;
    real_t _code_c_function4__IFC_max;
    real_t _code_c_function4__Ibat_C;
    real_t _code_c_function4__Ibat_D;
    real_t _code_rate_limiter3__out;
    real_t _code_sum1__out;
    real_t _code_1d_look_up_table1__value;
    real_t _code_1d_look_up_table1__lut_data, _code_1d_look_up_table1__lut_data_0, _code_1d_look_up_table1__lut_data_1;
    int_t  _code_1d_look_up_table1__lut_addr_final, _code_1d_look_up_table1__lut_addr_0, _code_1d_look_up_table1__lut_addr_1;
    real_t _code_1d_look_up_table1__lut_addr_lim, _code_1d_look_up_table1__lut_addr_lim_conv, _code_1d_look_up_table1__lut_addr_lim_diff;
    real_t _code_limit1__out;
    real_t _code_c_function15__Ifc;
    real_t _code_c_function15__Iref_cmd;
    real_t _code_c_function15__Vfc;
    real_t _code_c_function15__Vfc_out;
    real_t _code_c_function15__duty;
    real_t _code_rate_limiter2__out;
    real_t _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__in;
    real_t _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__out;
    uint_t _code_epwm__generic_1_epwm_1_advanced_c_function__CMPA;
    int_t _code_epwm__generic_1_epwm_1_advanced_c_function__A;
    int_t _code_epwm__generic_1_epwm_1_advanced_c_function__B;
    // Indirection that enables TML components to access outer stack variables (if needed)
    code_TerminalMap terminalMap = {};
    // Output block
    // Generated from the component: Code.Rate Transition1.Output
    {
        _code_rate_transition1_output__out = m_States->shared__code_rate_transition1_0;
    }
    // Generated from the component: Code.Rate Transition12.Output
    {
        _code_rate_transition12_output__out = m_States->shared__code_rate_transition12_0;
    }
    // Generated from the component: Code.Rate Transition2.Output
    {
        _code_rate_transition2_output__out = m_States->shared__code_rate_transition2_0;
    }
    // Generated from the component: Code.Rate Transition3.Output
    {
        _code_rate_transition3_output__out = m_States->shared__code_rate_transition3_0;
    }
    // Generated from the component: Code.Rate Transition4.Output
    {
        _code_rate_transition4_output__out = m_States->shared__code_rate_transition4_0;
    }
    // Generated from the component: Code.Rate Transition5.Output
    {
        _code_rate_transition5_output__out = m_States->shared__code_rate_transition5_0;
    }
    // Generated from the component: Code.C function4
    _code_c_function4__Idc = _code_rate_transition4_output__out;
    _code_c_function4__Ifc = _code_rate_transition3_output__out;
    _code_c_function4__SOCin = _code_rate_transition1_output__out;
    _code_c_function4__Vdc = _code_rate_transition2_output__out;
    _code_c_function4__Vfc = _code_rate_transition5_output__out;
    {
        rtU . SOC = _code_c_function4__SOCin ;
        rtU . Vdc = _code_c_function4__Vdc ;
        rtU . Ifc = _code_c_function4__Ifc ;
        rtU . Vfc = _code_c_function4__Vfc ;
        rtU . Pload = _code_c_function4__Vdc * _code_c_function4__Idc ;
        if ( rtU . Pload < 10.0f )     {
            _code_c_function4__IFC_max = 0.0f ;
            _code_c_function4__Ibat_D = 0.0f ;
            _code_c_function4__Ibat_C = 0.0f ;
        }
        else     {
            Test_gen_code_ECMS_step (  ) ;
            _code_c_function4__IFC_max = rtY . IFCmax ;
            _code_c_function4__Ibat_D = rtY . IBATD ;
            _code_c_function4__Ibat_C = - rtY . IBATC ;
        }
    }
    // Generated from the component: Code.Rate Limiter3
    {
        real_t rising_limit[1];
        int t_tmp2;
        for(t_tmp2 = 0; t_tmp2 < 1; t_tmp2++) {
            rising_limit[0] = _code_rate_limiter3__n_rising_limit[0];
        }
        real_t falling_limit[1];
        int t_tmp3;
        for(t_tmp3 = 0; t_tmp3 < 1; t_tmp3++) {
            falling_limit[0] = _code_rate_limiter3__n_falling_limit[0];
        }
        real_t rising_rate_lim[1];
        int t_tmp4;
        for(t_tmp4 = 0; t_tmp4 < 1; t_tmp4++) {
            rising_rate_lim[0] = (rising_limit[0] * _code_rate_limiter3__n_execution_rate);
        }
        real_t falling_rate_lim[1];
        int t_tmp5;
        for(t_tmp5 = 0; t_tmp5 < 1; t_tmp5++) {
            falling_rate_lim[0] = (falling_limit[0] * _code_rate_limiter3__n_execution_rate);
        }
        if(m_States->_code_rate_limiter3__first_step) {
            _code_rate_limiter3__out = _code_c_function4__IFC_max;
            int t_tmp6;
            for(t_tmp6 = 0; t_tmp6 < 1; t_tmp6++) {
                m_States->_code_rate_limiter3__state[0] = _code_c_function4__IFC_max;
            }
        }
        else {
            _code_rate_limiter3__out = _code_c_function4__IFC_max;
            int tmp1;
            for(tmp1 = 0; tmp1 < _code_rate_limiter3__n_out_size; tmp1 += 1) {
                if((rising_limit[0] != INFINITY)) {
                    if(((_code_c_function4__IFC_max - m_States->_code_rate_limiter3__state[0]) > rising_rate_lim[0])) {
                        _code_rate_limiter3__out = ((real_t) (m_States->_code_rate_limiter3__state[0] + rising_rate_lim[0]));
                    }
                }
                if((falling_limit[0] != (- INFINITY))) {
                    if(((_code_c_function4__IFC_max - m_States->_code_rate_limiter3__state[0]) < falling_rate_lim[0])) {
                        _code_rate_limiter3__out = ((real_t) (m_States->_code_rate_limiter3__state[0] + falling_rate_lim[0]));
                    }
                }
            }
        }
    }
    // Generated from the component: Code.Sum1
    {
        _code_sum1__out = 0;
        _code_sum1__out += ((real_t) _code_c_function4__Ibat_D);
        _code_sum1__out += ((real_t) _code_c_function4__Ibat_C);
    }
    // Generated from the component: Code.1D look-up table1
    _code_1d_look_up_table1__lut_addr_lim = MIN(MAX(_code_rate_limiter3__out, 0.0f), 70.0f);
    _code_1d_look_up_table1__lut_addr_lim = _code_1d_look_up_table1__lut_addr_lim + -0.0f;
    _code_1d_look_up_table1__lut_addr_lim = _code_1d_look_up_table1__lut_addr_lim * 0.4f;
    _code_1d_look_up_table1__lut_addr_final = (real_t)_code_1d_look_up_table1__lut_addr_lim;// get integer componet (truncated to lower nearest integer value)
    _code_1d_look_up_table1__lut_addr_lim_diff = _code_1d_look_up_table1__lut_addr_lim - _code_1d_look_up_table1__lut_addr_final;// get float difference
    _code_1d_look_up_table1__lut_addr_0 = (int_t)_code_1d_look_up_table1__lut_addr_final;// + param_addr_lut_start_addr;
    //index calculation
    if (_code_1d_look_up_table1__lut_addr_final >= 28) {
        _code_1d_look_up_table1__lut_addr_1 = _code_1d_look_up_table1__lut_addr_0;// last LUT table value, use the same
    }
    else {
        _code_1d_look_up_table1__lut_addr_1 = _code_1d_look_up_table1__lut_addr_0 + 1;// get nest LUT table value
    }
    _code_1d_look_up_table1__lut_data_0 = _code_1d_look_up_table1__lut_table[_code_1d_look_up_table1__lut_addr_0];
    _code_1d_look_up_table1__lut_data_1 = _code_1d_look_up_table1__lut_table[_code_1d_look_up_table1__lut_addr_1];
    _code_1d_look_up_table1__lut_data = _code_1d_look_up_table1__lut_data_0 + ((_code_1d_look_up_table1__lut_data_1 - _code_1d_look_up_table1__lut_data_0) * _code_1d_look_up_table1__lut_addr_lim_diff);
    _code_1d_look_up_table1__value = _code_1d_look_up_table1__lut_data;
    // Generated from the component: Code.Limit1
    {
        int tmp1;
        for(tmp1 = 0; tmp1 < 1; tmp1 += 1) {
            _code_limit1__out = ((real_t) ((((_code_sum1__out) > (_code_limit1__n_lower_limit_tml) ? (_code_sum1__out) : (_code_limit1__n_lower_limit_tml))) < (_code_limit1__n_upper_limit_tml) ? (((_code_sum1__out) > (_code_limit1__n_lower_limit_tml) ? (_code_sum1__out) : (_code_limit1__n_lower_limit_tml))) : (_code_limit1__n_upper_limit_tml)));
        }
    }
    // Generated from the component: Code.C function15
    _code_c_function15__Ifc = _code_rate_transition3_output__out;
    _code_c_function15__Iref_cmd = _code_1d_look_up_table1__value;
    _code_c_function15__Vfc = _code_rate_transition5_output__out;
    _code_c_function15__Vfc_out = _code_rate_transition12_output__out;
    {
        static float  integ = 0.0f;
        static float  duty_cmd = 0.0f;
        float  ts = 25e-6;
        if ( 0.00015f > 0.0f ) ts = 0.00015f ;
        float  iref_scaled = _code_c_function15__Iref_cmd;
        float  err = iref_scaled - _code_c_function15__Ifc;
        float  kp = 0.003f;
        float  ki = 0.8f;
        float  u_pi = kp * err + integ;
        float  dmax = 0.48f;
        float  u_sat;
        if ( u_pi > dmax ) u_sat = dmax ;
        else if ( u_pi < 0.0f ) u_sat = 0.0f ;
        else u_sat = u_pi ;
        if ( ( u_pi == u_sat ) || ( u_pi > dmax && err < 0.0f ) || ( u_pi < 0.0f && err > 0.0f ) )     {
            integ += ki * err * ts ;
        }
        if ( integ > dmax ) integ = dmax ;
        if ( integ < - dmax ) integ = - dmax ;
        if ( iref_scaled < 0.5f )     {
            integ = 0.0f ;
            duty_cmd = 0.0f ;
        }
        duty_cmd = u_sat ;
        _code_c_function15__duty = duty_cmd ;
    }
    // Generated from the component: Code.Rate Limiter2
    {
        real_t rising_limit[1];
        int t_tmp2;
        for(t_tmp2 = 0; t_tmp2 < 1; t_tmp2++) {
            rising_limit[0] = _code_rate_limiter2__n_rising_limit[0];
        }
        real_t falling_limit[1];
        int t_tmp3;
        for(t_tmp3 = 0; t_tmp3 < 1; t_tmp3++) {
            falling_limit[0] = _code_rate_limiter2__n_falling_limit[0];
        }
        real_t rising_rate_lim[1];
        int t_tmp4;
        for(t_tmp4 = 0; t_tmp4 < 1; t_tmp4++) {
            rising_rate_lim[0] = (rising_limit[0] * _code_rate_limiter2__n_execution_rate);
        }
        real_t falling_rate_lim[1];
        int t_tmp5;
        for(t_tmp5 = 0; t_tmp5 < 1; t_tmp5++) {
            falling_rate_lim[0] = (falling_limit[0] * _code_rate_limiter2__n_execution_rate);
        }
        if(m_States->_code_rate_limiter2__first_step) {
            _code_rate_limiter2__out = _code_limit1__out;
            int t_tmp6;
            for(t_tmp6 = 0; t_tmp6 < 1; t_tmp6++) {
                m_States->_code_rate_limiter2__state[0] = _code_limit1__out;
            }
        }
        else {
            _code_rate_limiter2__out = _code_limit1__out;
            int tmp1;
            for(tmp1 = 0; tmp1 < _code_rate_limiter2__n_out_size; tmp1 += 1) {
                if((rising_limit[0] != INFINITY)) {
                    if(((_code_limit1__out - m_States->_code_rate_limiter2__state[0]) > rising_rate_lim[0])) {
                        _code_rate_limiter2__out = ((real_t) (m_States->_code_rate_limiter2__state[0] + rising_rate_lim[0]));
                    }
                }
                if((falling_limit[0] != (- INFINITY))) {
                    if(((_code_limit1__out - m_States->_code_rate_limiter2__state[0]) < falling_rate_lim[0])) {
                        _code_rate_limiter2__out = ((real_t) (m_States->_code_rate_limiter2__state[0] + falling_rate_lim[0]));
                    }
                }
            }
        }
    }
    // Generated from the component: Code.ePWM (Generic)1.D_to_CMPA 1.D_to_CMPA
    _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__in = _code_c_function15__duty;
    {
        _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__out = _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__in * 1875 ;
    }
    // Generated from the component: Code.Rate Transition7.Input
    {
        m_States->shared__code_rate_transition7_0 = _code_rate_limiter2__out;
    }
    // Generated from the component: Code.ePWM (Generic)1.ePWM 1.advanced c function
    _code_epwm__generic_1_epwm_1_advanced_c_function__CMPA = _code_epwm__generic_1_d_to_cmpa_1_d_to_cmpa__out;
    {
        EPwm1Regs.CMPA.half.CMPA = _code_epwm__generic_1_epwm_1_advanced_c_function__CMPA;
    }
    // Generated from the component: Code.Rate Limiter3
    {
        real_t rising_limit[1];
        int t_tmp7;
        for(t_tmp7 = 0; t_tmp7 < 1; t_tmp7++) {
            rising_limit[0] = _code_rate_limiter3__n_rising_limit[0];
        }
        real_t falling_limit[1];
        int t_tmp8;
        for(t_tmp8 = 0; t_tmp8 < 1; t_tmp8++) {
            falling_limit[0] = _code_rate_limiter3__n_falling_limit[0];
        }
        real_t rising_rate_lim[1];
        int t_tmp9;
        for(t_tmp9 = 0; t_tmp9 < 1; t_tmp9++) {
            rising_rate_lim[0] = (rising_limit[0] * _code_rate_limiter3__n_execution_rate);
        }
        real_t falling_rate_lim[1];
        int t_tmp10;
        for(t_tmp10 = 0; t_tmp10 < 1; t_tmp10++) {
            falling_rate_lim[0] = (falling_limit[0] * _code_rate_limiter3__n_execution_rate);
        }
        int tmp1;
        for(tmp1 = 0; tmp1 < _code_rate_limiter3__n_out_size; tmp1 += 1) {
            if((rising_limit[0] != INFINITY)) {
                if(((_code_c_function4__IFC_max - m_States->_code_rate_limiter3__state[0]) > rising_rate_lim[0])) {
                    m_States->_code_rate_limiter3__state[0] += rising_rate_lim[0];
                    continue;
                }
            }
            if((falling_limit[0] != (- INFINITY))) {
                if(((_code_c_function4__IFC_max - m_States->_code_rate_limiter3__state[0]) < falling_rate_lim[0])) {
                    m_States->_code_rate_limiter3__state[0] += falling_rate_lim[0];
                    continue;
                }
            }
            if(((rising_limit[0] != INFINITY) || (falling_limit[0] != (- INFINITY)))) {
                m_States->_code_rate_limiter3__state[0] = _code_c_function4__IFC_max;
            }
        }
        m_States->_code_rate_limiter3__first_step = 0;
    }
    // Generated from the component: Code.Rate Limiter2
    {
        real_t rising_limit[1];
        int t_tmp7;
        for(t_tmp7 = 0; t_tmp7 < 1; t_tmp7++) {
            rising_limit[0] = _code_rate_limiter2__n_rising_limit[0];
        }
        real_t falling_limit[1];
        int t_tmp8;
        for(t_tmp8 = 0; t_tmp8 < 1; t_tmp8++) {
            falling_limit[0] = _code_rate_limiter2__n_falling_limit[0];
        }
        real_t rising_rate_lim[1];
        int t_tmp9;
        for(t_tmp9 = 0; t_tmp9 < 1; t_tmp9++) {
            rising_rate_lim[0] = (rising_limit[0] * _code_rate_limiter2__n_execution_rate);
        }
        real_t falling_rate_lim[1];
        int t_tmp10;
        for(t_tmp10 = 0; t_tmp10 < 1; t_tmp10++) {
            falling_rate_lim[0] = (falling_limit[0] * _code_rate_limiter2__n_execution_rate);
        }
        int tmp1;
        for(tmp1 = 0; tmp1 < _code_rate_limiter2__n_out_size; tmp1 += 1) {
            if((rising_limit[0] != INFINITY)) {
                if(((_code_limit1__out - m_States->_code_rate_limiter2__state[0]) > rising_rate_lim[0])) {
                    m_States->_code_rate_limiter2__state[0] += rising_rate_lim[0];
                    continue;
                }
            }
            if((falling_limit[0] != (- INFINITY))) {
                if(((_code_limit1__out - m_States->_code_rate_limiter2__state[0]) < falling_rate_lim[0])) {
                    m_States->_code_rate_limiter2__state[0] += falling_rate_lim[0];
                    continue;
                }
            }
            if(((rising_limit[0] != INFINITY) || (falling_limit[0] != (- INFINITY)))) {
                m_States->_code_rate_limiter2__state[0] = _code_limit1__out;
            }
        }
        m_States->_code_rate_limiter2__first_step = 0;
    }
}


void code_init2(code_ModelData *p_m_Data) {
    // Initialize variables
    code_ExtIn *ext_In = (code_ExtIn *) p_m_Data->p_extIn;
    code_ModelStates *m_States = (code_ModelStates *) p_m_Data->p_States;
    // Initialize tunable properties (TML components)
    // Initialize tunable properties (Jinja components)
    {
        Test_gen_code_ECMS_initialize (  ) ;
    }
    {
        m_States->_code_rate_limiter3__first_step = 1;
        int t_tmp1;
        for(t_tmp1 = 0; t_tmp1 < 1; t_tmp1++) {
            m_States->_code_rate_limiter3__state[0] = 0;
        }
    }
    {
        m_States->_code_rate_limiter2__first_step = 1;
        int t_tmp1;
        for(t_tmp1 = 0; t_tmp1 < 1; t_tmp1++) {
            m_States->_code_rate_limiter2__state[0] = 0;
        }
    }
    {
        real_t tac_tmp1;
        tac_tmp1 = ((real_t) _code_rate_transition7_input__p_init_value);
        m_States->shared__code_rate_transition7_0 = tac_tmp1;
    }
}
// TML functions
