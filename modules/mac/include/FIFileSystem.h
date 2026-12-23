#pragma once

// src: EXE 0x100b0adc0
class FIFileSystem
{
public:
    // src: EXE 0x100b0adc0
    static FIFileSystem& GetInstance();

protected:
    // src: SDK 0x1070ade90
    static FIFileSystem* ms_pInstance;
};
