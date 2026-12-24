#include "FILogFileMgr.h"

// src: SDK 0x1070ade98
FILogFileMgr* FILogFileMgr::ms_pInstance = nullptr;

// src: EXE 0x100b0adf0
FILogFileMgr& FILogFileMgr::GetInstance()
{
    return *ms_pInstance;
}
