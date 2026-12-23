#include "FStringW.h"

// src: GUESS 0x100efb920 (confidence: high)
extern FStringW::FStringWData gFStringWInitData;

// src: EXE 0x100b23b40
extern "C" FStringW::FStringWData* FStringW_GetStringInitData()
{
    return &gFStringWInitData;
}
