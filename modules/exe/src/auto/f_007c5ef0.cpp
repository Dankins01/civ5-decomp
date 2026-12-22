// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), then
// its nine bytes at +0x30 one by one.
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
struct Record9_007c5ef0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c5ef0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    char m_ac30[9];
};

void Record9_007c5ef0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    for (unsigned int ui = 0; ui < 9; ++ui)
        kStream << m_ac30[ui];
}
