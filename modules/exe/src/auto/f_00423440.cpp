// Saves the record: the leading value, a version (1), then the same five values ReadFrom
// (0x007dac90) reads back, in the same order.
#include "FDataStream.h"

// src: GUESS (confidence: medium)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    int m_pad0[4];
    // src: GUESS (confidence: low)
    unsigned int m_10;
    // src: GUESS (confidence: low)
    unsigned int m_14;
    // src: GUESS (confidence: low)
    unsigned int m_18;
    // src: GUESS (confidence: low)
    unsigned int m_1c;
    // src: GUESS (confidence: low)
    unsigned int m_20;
    // src: GUESS (confidence: low)
    unsigned int m_24;
    // src: GUESS (confidence: low)
    unsigned int m_28;
};

void Record_007dac90::WriteTo(FDataStream& kStream) const
{
    unsigned int uiVersion = 1;
    kStream << m_10;
    kStream << uiVersion;
    kStream << m_28;
    kStream << m_18;
    kStream << m_14;
    kStream << m_20;
    kStream << m_24;
}
