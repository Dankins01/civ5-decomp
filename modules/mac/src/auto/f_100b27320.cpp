#include "FTempHeap.h"

// src: EXE 0x100b27320
extern "C" TempHeap* GetTempHeap()
{
    return &g_TempHeap;
}
