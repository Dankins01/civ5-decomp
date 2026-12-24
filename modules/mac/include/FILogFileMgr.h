#pragma once

// src: EXE 0x100b0adf0
class FILogFileMgr
{
public:
    // src: EXE 0x100b0adf0
    static FILogFileMgr& GetInstance();

protected:
    // src: SDK 0x1070ade98
    static FILogFileMgr* ms_pInstance;
};
