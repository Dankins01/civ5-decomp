// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faa70();

// src: GUESS (confidence: low) [0x00b42498]
extern void (*g_pfnRoutine_008faa70)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faa70]
void FirstCall_008faa70()
{
    SelectRoutines_008faa70();
    g_pfnRoutine_008faa70();
}
