// Saves the record read by f_004268a0.cpp: the base record (Record_007dac90::WriteTo,
// f_00423440.cpp), an int, the 64-bit id, then the int and 64-byte name of the entry it points
// to (the name through the char-array writer of f_0043bb50.cpp).
#include "FDataStream.h"

// The stream as the char-array writer of f_0043bb50.cpp sees it.
// src: GUESS (confidence: low)
class ByteStream_005359a0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void Read(int count, char* dest);
};

// src: GUESS (confidence: low) [0x0043bb50]
ByteStream_005359a0& operator>>(ByteStream_005359a0& stream, char (&buffer)[64]);

// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low)
struct NameEntry_004268a0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;
    // src: GUESS (confidence: low)
    char m_szName[64];
};

// src: GUESS (confidence: low)
struct IdRecord_004268a0
{
    // src: GUESS (confidence: low) [0x004271e0]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    unsigned int m_ui30;
    // src: GUESS (confidence: low)
    unsigned int m_uiIdLow;          // +0x34
    // src: GUESS (confidence: low)
    unsigned int m_uiIdHigh;         // +0x38
    // src: GUESS (confidence: low)
    NameEntry_004268a0* m_pEntry;    // +0x3c
};

void IdRecord_004268a0::WriteTo(FDataStream& kStream) const
{
    m_kRecord.WriteTo(kStream);
    kStream << m_ui30;
    unsigned __int64 uiId = *(const unsigned __int64*)&m_uiIdLow;
    kStream << uiId;
    NameEntry_004268a0* pEntry = m_pEntry;
    kStream << pEntry->m_uiValue;
    reinterpret_cast<ByteStream_005359a0&>(kStream) >> pEntry->m_szName;
}
