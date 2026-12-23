#pragma once

#include "FDataStream.h"

// Partial layout of the memory-backed stream.
// src: EXE 0x100b12380
class FMemoryStream : public FDataStream
{
public:
    // src: SDK
    void Rewind() override;
    // src: SDK
    bool AtEnd() const override;
    // src: SDK
    void Truncate() override;
    // src: SDK
    unsigned int GetEOF() const override;

protected:
    // src: SDK
    char* m_pStart;
    // src: SDK
    char* m_pData;
    // src: SDK
    char* m_pStop;
};
