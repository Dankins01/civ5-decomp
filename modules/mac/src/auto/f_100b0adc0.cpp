#include "FIFileSystem.h"

// src: SDK 0x1070ade90
FIFileSystem* FIFileSystem::ms_pInstance = nullptr;

// src: EXE 0x100b0adc0
FIFileSystem& FIFileSystem::GetInstance()
{
    return *ms_pInstance;
}
