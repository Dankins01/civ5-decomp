// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), its
// 64-bit value at +0x30 (from a copy), its length at +0x438, then (when not empty) that
// many bytes of its 0x400-byte buffer in one raw write.
#include "FDataStream.h"

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// The stream seen through its virtual raw write, as in f_004791a0.cpp.
// src: GUESS (confidence: low)
class Stream_004791a0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void Write(int size, const void* data);
};

// src: GUESS (confidence: low)
struct RecordData_00435c70 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00435c70]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    unsigned __int64 m_ui64;   // +0x30
    // src: GUESS (confidence: low)
    char m_acData[0x400];      // +0x38
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;   // +0x438
};

void RecordData_00435c70::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    unsigned __int64 uiValue = m_ui64;
    kStream << uiValue;
    kStream << m_uiLength;
    if (m_uiLength)
        ((Stream_004791a0*)&kStream)->Write(m_uiLength, m_acData);
}
