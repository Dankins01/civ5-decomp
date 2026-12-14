// c5d-cflags: -/EHsc -/GL
#include <new>

// src: GUESS (confidence: low)
struct Handle_0060b900
{
    // src: GUESS (confidence: low) [0x00608610]
    Handle_0060b900(const Handle_0060b900& o);

    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct ShortPair_0060b900
{
    // src: GUESS (confidence: low)
    short m_sA;
    // src: GUESS (confidence: low)
    short m_sB;
};

// src: GUESS (confidence: low)
struct Record_0060b900
{
    // src: GUESS (confidence: low)
    Handle_0060b900 m_aHandles[3];
    // src: GUESS (confidence: low)
    int m_iUnk0c;
    // src: GUESS (confidence: low)
    int m_iUnk10;
    // src: GUESS (confidence: low)
    int m_iUnk14;
    // src: GUESS (confidence: low)
    int m_iUnk18;
    // src: GUESS (confidence: low)
    int m_iUnk1c;
    // src: GUESS (confidence: low)
    int m_iUnk20;
    // src: GUESS (confidence: low)
    short m_sUnk24;
    // src: GUESS (confidence: low)
    ShortPair_0060b900 m_unk26;
    // src: GUESS (confidence: low)
    char m_cUnk2a;
    // src: GUESS (confidence: low)
    char m_cUnk2b;
    // src: GUESS (confidence: low)
    char m_cUnk2c;
    // src: GUESS (confidence: low)
    unsigned int m_uBits0 : 3;
    // src: GUESS (confidence: low)
    unsigned int m_uBits1 : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uBits2 : 2;
    // src: GUESS (confidence: low)
    unsigned int m_uBits3 : 2;
    // src: GUESS (confidence: low)
    unsigned int m_uBits4 : 3;
    // src: GUESS (confidence: low)
    unsigned int m_uBits5 : 3;
};

// src: GUESS (confidence: low)
void CopyRecord_0060b900(Record_0060b900* pDst, const Record_0060b900& src)
{
    new (pDst) Record_0060b900(src);
}

