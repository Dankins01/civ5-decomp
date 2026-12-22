// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008faa90();

// src: GUESS (confidence: low) [0x00b42490]
extern void (*g_pfnRoutine_008faa90)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x008faa90]
void FirstCall_008faa90()
{
    SelectRoutines_008faa90();
    g_pfnRoutine_008faa90();
}
