// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faa80();

// src: GUESS (confidence: low) [0x00b42494]
extern void (*g_pfnRoutine_008faa80)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faa80]
void FirstCall_008faa80()
{
    SelectRoutines_008faa80();
    g_pfnRoutine_008faa80();
}
