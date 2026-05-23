//
// Included Files
//
#include "scheduler.h"
#include "code.h"


//*****************************************************************************
//
// Define the name of the subsystem in the model. Same like the names
// of the generated .h and .c files
//
//*****************************************************************************
#define SUBSYS_NAME                   code


//*****************************************************************************
//
// Include the defines for function-like macros that are used to
// interract with model data
//
//*****************************************************************************
#include "sp_export_defines.h"


//*****************************************************************************
//
// Definition of function array - DO NOT MODIFY
//
//*****************************************************************************

void (*TickFunctsArray[4])(void) = { TickFct_R0, TickFct_R1, TickFct_R2, TickFct_Idle};

// GLOBAL VARIABLES
extern Uint16 RamfuncsLoadStart;
extern Uint16 RamfuncsLoadEnd;
extern Uint16 RamfuncsRunStart;
extern Uint16 RamfuncsLoadSize;

//
// Main
//
void main(void)
{

    // Initializes device clock and peripherals
    InitSysCtrl();
    
    memcpy(&RamfuncsRunStart, &RamfuncsLoadStart, (Uint32)&RamfuncsLoadSize);

    InitFlash();
    

    // Initializes PIE and clears PIE registers. Disables CPU interrupts.
    InitPieCtrl();
    IER = 0x0000;
    IFR = 0x0000;

    // Initializes the PIE vector table with pointers to the shell Interrupt
    // Service Routines (ISR).
    InitPieVectTable();

    // This function sets up the scheduler
    SETUP_SCHEDULER(TickFunctsArray);

    // Init the exported subsystems
    EALLOW;
    
	INIT_SP_EXPORT_R0();
	INIT_SP_EXPORT_R1();
	INIT_SP_EXPORT_R2();
	
    EDIS;
    // Enable Global Interrupt (INTM) and realtime interrupt (DBGM)
    EnableUserInterrupts();

    // IDLE loop. Just sit and loop forever (optional)
    while(1) {
        CpuStatus();
    }
}



void TickFct_R0(void) {

    STEP_SP_EXPORT_R0();         //execute subsystem step function

}
        
void TickFct_R1(void) {

    STEP_SP_EXPORT_R1();         //execute subsystem step function

}
        
void TickFct_R2(void) {

    STEP_SP_EXPORT_R2();         //execute subsystem step function

}
        


//*****************************************************************************
//
// Tick function for Idle task
//
//*****************************************************************************
void TickFct_Idle(void) {

}
//
// End of File
//
