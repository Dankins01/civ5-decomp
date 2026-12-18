// c5d-cflags: -/EHsc
// Constructor of FireWorks' image coder (named after core\FImageCoder.cpp, the file its
// allocation names; the class isn't in the SDK): clears its fields, keeps the flag it's given,
// and unless that flag is set FNEWs its 0x2aaaaa8-byte work buffer (pool 9); then three
// tables are zeroed.
#include <string.h>

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// FImageCoder.cpp's own name, passed by the allocation for tracking.
// src: EXE [0x009c8d44]
extern const char g_szFile_009c8d44[];

// src: GUESS (confidence: low)
struct WorkBuffer_0083d2a0
{
    unsigned char m_ab[0x2aaaaa8];
};

// Three ints whose constructor clears the second and third before the first.
// src: GUESS (confidence: low)
struct Triple_0083d2a0
{
    Triple_0083d2a0() : m_i04(0), m_i08(0) { m_i00 = 0; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: medium)
class FImageCoder
{
public:
    FImageCoder(bool bNoBuffer);

private:
    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    int m_i004;
    // src: GUESS (confidence: low)
    int m_i008;
    // src: GUESS (confidence: low)
    int m_i00c;
    // src: GUESS (confidence: low)
    int m_i010;
    // src: GUESS (confidence: low)
    Triple_0083d2a0 m_kTriple;                  // +0x014
    // src: GUESS (confidence: low)
    int m_i020;
    // src: GUESS (confidence: low)
    bool m_b024;
    unsigned char m_pad025[0x60 - 0x25];
    // src: GUESS (confidence: low)
    unsigned char m_aTable060[0x1b0];           // +0x060
    // src: GUESS (confidence: low)
    WorkBuffer_0083d2a0* m_pBuffer;             // +0x210
    // src: GUESS (confidence: low)
    int m_i214;
    // src: GUESS (confidence: low)
    bool m_b218;
    // src: GUESS (confidence: low)
    bool m_bNoBuffer;                           // +0x219
    unsigned char m_pad21a[2];
    // src: GUESS (confidence: low)
    unsigned char m_aTable21c[0xc0];            // +0x21c
    // src: GUESS (confidence: low)
    unsigned char m_aTable2dc[0xc0];            // +0x2dc
};

// src: GUESS (confidence: low) [0x0083d2a0]
FImageCoder::FImageCoder(bool bNoBuffer)
    : m_i000(0), m_i004(-1), m_i008(0), m_i00c(0), m_i010(0), m_i020(0), m_b024(false),
      m_i214(0), m_b218(false), m_bNoBuffer(bNoBuffer)
{
    if (!bNoBuffer)
        m_pBuffer = new (1, g_szFile_009c8d44, 733, 9, 0) WorkBuffer_0083d2a0;
    memset(m_aTable21c, 0, sizeof(m_aTable21c));
    memset(m_aTable2dc, 0, sizeof(m_aTable2dc));
    memset(m_aTable060, 0, sizeof(m_aTable060));
}
