// src: GUESS (confidence: low) [0x00920a00]
void SelectRoutines_00920aa0();

// src: GUESS (confidence: low) [0x00b428a8]
extern void (*g_pfnRoutine_00920aa0)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x00920aa0]
void FirstCall_00920aa0()
{
    SelectRoutines_00920aa0();
    g_pfnRoutine_00920aa0();
}
