// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of the record built on Record_00509600: three flags, plain values
// and six 64-character names.
#include <new>

// The base of f_00509600.cpp; only its size and copy constructor are needed here.
// src: GUESS (confidence: low)
struct Record_00509600
{
    // src: GUESS (confidence: low) [0x00509600]
    Record_00509600(const Record_00509600& kOther);

    int m_ai[0x3d0 / 4];
};

// src: GUESS (confidence: low)
struct Record_00519d30 : public Record_00509600
{
    unsigned int m_bFlagA : 1;    // +0x3d0
    unsigned int m_bFlagB : 1;
    unsigned int m_bFlagC : 1;
    int m_i3d4;
    int m_i3d8;
    int m_i3dc;
    int m_i3e0;
    short m_s3e4;
    short m_s3e6;
    short m_s3e8;
    char m_szNameA[0x40];         // +0x3ea
    char m_szNameB[0x40];
    char m_szNameC[0x40];
    char m_szNameD[0x40];
    char m_szNameE[0x40];
    char m_szNameF[0x40];
};

// Emits Record_00519d30's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_00519d30(Record_00519d30* pDst, const Record_00519d30& kSrc)
{
    new (pDst) Record_00519d30(kSrc);
}
