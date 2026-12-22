// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), an enum
// value, its 0x100 bytes at +0x34 one by one, a long and two 16-bit values, its 8 bytes at +0x13c
// one by one, then a last enum value.
#include "FDataStream.h"

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// The save-header enum of f_007978b0.cpp.
// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};

// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// src: GUESS (confidence: low)
struct RecordMixed_007c6a10 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007c6a10]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e30;
    // src: GUESS (confidence: low)
    char m_ac34[0x100];
    // src: GUESS (confidence: low)
    unsigned long m_ul134;
    // src: GUESS (confidence: low)
    unsigned short m_us138;
    // src: GUESS (confidence: low)
    unsigned short m_us13a;
    // src: GUESS (confidence: low)
    char m_ac13c[8];
    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_e144;
};

void RecordMixed_007c6a10::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_e30;
    for (unsigned int ui = 0; ui < 0x100; ++ui)
        kStream << m_ac34[ui];
    kStream << m_ul134;
    kStream << m_us138;
    kStream << m_us13a;
    for (unsigned int ui = 0; ui < 8; ++ui)
        kStream << m_ac13c[ui];
    kStream << m_e144;
}
