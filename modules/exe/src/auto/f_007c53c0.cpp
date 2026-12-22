// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), the
// value at +0x30, then its 0x104 bytes (a MAX_PATH-sized buffer) at +0x34 one by one.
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
struct RecordPath_007c53c0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c53c0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    unsigned int m_ui30;
    // src: GUESS (confidence: low)
    char m_ac34[0x104];
};

void RecordPath_007c53c0::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_ui30;
    for (unsigned int ui = 0; ui < 0x104; ++ui)
        kStream << m_ac34[ui];
}
