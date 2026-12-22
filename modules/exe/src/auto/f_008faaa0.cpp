// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faaa0();

// src: GUESS (confidence: low) [0x00b4248c]
extern void (*g_pfnRoutine_008faaa0)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faaa0]
void FirstCall_008faaa0()
{
    SelectRoutines_008faaa0();
    g_pfnRoutine_008faaa0();
}
