// The engine's global operator new: a zero-byte request still gets a block, from the
// small-object pools when they can serve it, otherwise from the CRT heap.
#include "FMemory.h"

// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    return FMalloc(uiSize);
}
