// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a record: plain ints, floats and a flag, an array of 32
// entries with their own copy constructor, then two plain blocks.
#include <new>

// src: GUESS (confidence: low)
struct Entry_005033e0
{
    // src: GUESS (confidence: low) [0x0045d5e0]
    Entry_005033e0(const Entry_005033e0& o);

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct BlockA_005033e0
{
    int m_ai[0x60];
};

// src: GUESS (confidence: low)
struct BlockB_005033e0
{
    int m_ai[0xb];
};

// src: GUESS (confidence: low)
struct Record_005033e0
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    float m_f1c;
    float m_f20;
    float m_f24;
    float m_f28;
    float m_f2c;
    float m_f30;
    float m_f34;
    int m_i38;
    int m_i3c;
    int m_i40;
    bool m_b44;
    float m_f48;
    int m_i4c;
    int m_i50;
    Entry_005033e0 m_akEntries[0x20];   // +0x054
    BlockA_005033e0 m_kBlockA;          // +0x1d4
    BlockB_005033e0 m_kBlockB;          // +0x354
};

// Emits Record_005033e0's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_005033e0(Record_005033e0* pDst, const Record_005033e0& src)
{
    new (pDst) Record_005033e0(src);
}
