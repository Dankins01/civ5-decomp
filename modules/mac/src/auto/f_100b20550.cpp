#include "FStringA.h"

// src: GUESS 0x100efb900 (confidence: high)
extern FStringA::FStringAData gFStringAInitData;

// src: EXE 0x100b20550
extern "C" FStringA::FStringAData* FStringA_GetStringInitData()
{
    return &gFStringAInitData;
}
