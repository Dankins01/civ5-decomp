#pragma once

// Partial declaration of the stream interface.
// src: EXE 0x100af37a0
class FDataStream
{
public:
    // src: SDK
    virtual void Flush();
    // src: SDK
    virtual unsigned int GetEOF() const;
};
