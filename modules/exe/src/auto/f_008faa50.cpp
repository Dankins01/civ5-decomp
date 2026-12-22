// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faa50();

// src: GUESS (confidence: low) [0x00b424a0]
extern void (*g_pfnRoutine_008faa50)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faa50]
void FirstCall_008faa50()
{
    SelectRoutines_008faa50();
    g_pfnRoutine_008faa50();
}
