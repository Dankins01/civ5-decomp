// src: GUESS (confidence: low) [0x00920a00]
void SelectRoutines_00920ab0();

// src: GUESS (confidence: low) [0x00b424a4]
extern void (*g_pfnRoutine_00920ab0)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x00920ab0]
void FirstCall_00920ab0()
{
    SelectRoutines_00920ab0();
    g_pfnRoutine_00920ab0();
}
