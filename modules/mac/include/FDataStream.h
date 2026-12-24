#pragma once

// Partial declaration of the stream interface.
// src: EXE 0x100af37a0
class FDataStream
{
public:
    // src: SDK
    virtual void Rewind() = 0;
    // src: SDK
    virtual bool AtEnd() const = 0;
    // src: SDK
    virtual void Truncate();
    // src: SDK
    virtual void Flush();
    // src: SDK
    virtual unsigned int GetEOF() const;

protected:
    // src: GUESS (confidence: high)
    unsigned char m_beforeCounters[8];
    // src: SDK
    unsigned int m_uiBytesRead;
    // src: SDK
    unsigned int m_uiPosition;
};
