// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The copy constructor of a record holder: five ints, the record of f_005cd3e0.cpp (its own
// copy constructor), then a float.

// The record of f_005cd3e0.cpp; only its size and copy are needed here.
// src: GUESS (confidence: low)
struct Record_005cd3e0
{
    // src: GUESS (confidence: low) [0x005cd3e0]
    Record_005cd3e0(const Record_005cd3e0& kOther);

    // src: GUESS (confidence: low)
    unsigned char m_aData[0x43c];
};

// src: GUESS (confidence: low)
struct RecordHolder_005cd840
{
    // src: GUESS (confidence: low) [0x005cd840]
    RecordHolder_005cd840(const RecordHolder_005cd840& kOther);

    // src: GUESS (confidence: low)
    int m_iA;                       // +0x00
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x04
    // src: GUESS (confidence: low)
    int m_iC;                       // +0x08
    // src: GUESS (confidence: low)
    int m_iD;                       // +0x0c
    // src: GUESS (confidence: low)
    int m_iE;                       // +0x10
    // src: GUESS (confidence: low)
    Record_005cd3e0 m_kRecord;      // +0x14
    // src: GUESS (confidence: low)
    float m_fValue;                 // +0x450
};

RecordHolder_005cd840::RecordHolder_005cd840(const RecordHolder_005cd840& kOther)
    : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC), m_iD(kOther.m_iD), m_iE(kOther.m_iE),
      m_kRecord(kOther.m_kRecord), m_fValue(kOther.m_fValue)
{
}
