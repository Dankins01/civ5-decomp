// Reads the record (as f_007c5180.cpp): the base record, two ints, a list of string pairs
// (ReadStringPairs_007d0e50), then every byte left in the stream into its own byte buffer.
// c5d-pch: string
#include <string>
#include <vector>
#include <utility>
#include "FDataStream.h"

// src: GUESS (confidence: low)
struct Stream_0082bde0
{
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
    virtual void v12();
    // The bytes not yet read.
    // src: GUESS (confidence: low)
    virtual unsigned int GetBytesLeft();

    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* p);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* out);
};

// src: GUESS (confidence: low) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iValue);

// src: GUESS (confidence: low) [0x007d0e50]
void ReadStringPairs_007d0e50(Stream_0082bde0& stream,
                              std::vector<std::pair<std::string, std::string> >& pairs);

// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    char m_data[0x30];
};

// src: GUESS (confidence: low)
struct PairsRecord_007d10d0
{
    // src: GUESS (confidence: low) [0x007d10d0]
    void ReadFrom(Stream_0082bde0* pStream);

    // src: GUESS (confidence: low)
    Record_007dac90 m_kRecord;
    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    FDataStream m_kBytes;  // +0x38
    char m_pad39[0x68 - 0x39];
    // src: GUESS (confidence: low)
    std::vector<std::pair<std::string, std::string> > m_kPairs;  // +0x68
};

void PairsRecord_007d10d0::ReadFrom(Stream_0082bde0* pStream)
{
    m_kRecord.ReadFrom(pStream);
    ReadIntOp_006d7db0(*pStream, m_i30);
    pStream->ReadInt(&m_i34);
    ReadStringPairs_007d0e50(*pStream, m_kPairs);
    while (pStream->GetBytesLeft() > 0)
    {
        char c;
        pStream->Read(&c);
        m_kBytes << c;
    }
}
