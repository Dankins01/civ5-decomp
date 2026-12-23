#pragma once

#include "ModDataStringBuffer.h"

// src: EXE 0x100a23110
class ModEnum
{
public:
    // src: EXE 0x100a23110
    const char* GetMember(unsigned int index) const;

private:
    // src: SDK
    ModDataStringBuffer* m_pkStringBuffer;
    // src: GUESS (confidence: high)
    const unsigned int* members_;
    // src: GUESS (confidence: high)
    unsigned int memberCount_;
    // src: GUESS (confidence: high) GetFieldEnumType indexes 64-byte entries.
    unsigned char memberStorage_[0x40 - 0x14];
};
