// Releases the global lock at 0x05efc994.
#include "FCriticalSection.h"

// src: GUESS (confidence: low) [0x05efc994]
extern FCriticalSection g_lock_05efc994;

// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070()
{
    g_lock_05efc994.Leave();
}
