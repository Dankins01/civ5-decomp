// src: GUESS (confidence: low) [0x00920a00]
void SelectRoutines_00920a90();

// src: GUESS (confidence: low) [0x00b428ac]
extern void (*g_pfnRoutine_00920a90)();

// The first call goes here: picks the routines for this processor, then runs the one picked.
// src: GUESS (confidence: low) [0x00920a90]
void FirstCall_00920a90()
{
    SelectRoutines_00920a90();
    g_pfnRoutine_00920a90();
}
