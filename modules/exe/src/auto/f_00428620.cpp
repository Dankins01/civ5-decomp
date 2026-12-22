// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), its
// length, then that many bytes of its buffer, each through the stream's raw write.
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
struct RecordBuffer_00428620 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428620]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // +0x30
    // src: GUESS (confidence: low)
    const char* m_pData;      // +0x34
};

void RecordBuffer_00428620::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_uiLength;
    const char* pData = m_pData;
    const int iLength = m_uiLength;
    for (int i = 0; i < iLength; ++i)
        ((Stream_004791a0*)&kStream)->Write(1, &pData[i]);
}
