#include "FAutoArchive.h"

// src: GUESS 0x100eac5e0 (confidence: high)
bool gAutoArchiveCallStacksEnabled = true;

// src: EXE 0x100aef070
void FAutoArchive::EnableCallStacks(bool enabled)
{
    gAutoArchiveCallStacksEnabled = enabled;
}
