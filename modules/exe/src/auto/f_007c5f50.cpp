// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), its
// 0x40 bytes at +0x30, the value at +0x70, then its 0x21 bytes at +0x74, bytes one by one.
#include "FDataStream.h"

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// src: GUESS (confidence: low)
struct RecordNames_007c5f50 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5f50]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    char m_ac30[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_ui70;
    // src: GUESS (confidence: low)
    char m_ac74[0x21];
};

void RecordNames_007c5f50::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    for (unsigned int ui = 0; ui < 0x40; ++ui)
        kStream << m_ac30[ui];
    kStream << m_ui70;
    for (unsigned int ui = 0; ui < 0x21; ++ui)
        kStream << m_ac74[ui];
}
