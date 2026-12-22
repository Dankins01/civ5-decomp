// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faa60();

// src: GUESS (confidence: low) [0x00b4249c]
extern void (*g_pfnRoutine_008faa60)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faa60]
void FirstCall_008faa60()
{
    SelectRoutines_008faa60();
    g_pfnRoutine_008faa60();
}
