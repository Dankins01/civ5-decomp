#pragma once

#include "FDataStream.h"

// Partial declaration of the compressed stream.
// src: EXE 0x1007d8cb0
class CvZLibStream : public FDataStream
{
public:
    // src: SDK
    virtual void Skip(unsigned int);
    // src: SDK
    void Rewind() override;
    // src: SDK
    virtual void FastFwd();
    // src: SDK
    unsigned int GetEOF() const override;
};
