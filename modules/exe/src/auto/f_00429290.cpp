// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), the
// value at +0x30, the size of its buffer object, then the buffer's bytes in one raw write.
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

// A buffer object that reports its size through a virtual.
// src: GUESS (confidence: low)
class Buffer_00429290
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize() const;

    int m_ai04[4];
    // src: GUESS (confidence: low)
    const char* m_pData;  // +0x14
};

// src: GUESS (confidence: low)
struct RecordBuffer_00429290 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00429290]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    unsigned int m_ui30;
    // src: GUESS (confidence: low)
    Buffer_00429290 m_kBuffer;  // +0x34
};

void RecordBuffer_00429290::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_ui30;
    unsigned int uiSize = m_kBuffer.GetSize();
    kStream << uiSize;
    const char* pData = m_kBuffer.m_pData;
    ((Stream_004791a0*)&kStream)->Write(m_kBuffer.GetSize(), pData);
}
