// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a large record: plain values with four parts in between that have their own
// copy constructors.
#include <new>

// src: GUESS (confidence: low)
struct Parts_005fd950
{
    // Its code is Record_004db780's.
    // src: GUESS (confidence: low) [0x004db780]
    Parts_005fd950(const Parts_005fd950& kOther);

    int m_ai[0x4ac / 4];
};

// src: GUESS (confidence: low)
struct Shorts_005fd950
{
    short m_as[0x4e / 2];
};

// src: GUESS (confidence: low)
struct Pair_005fd950
{
    // src: GUESS (confidence: low) [0x005fac90]
    Pair_005fd950(const Pair_005fd950& kOther);

    int m_ai[7];
};

// src: GUESS (confidence: low)
struct Group_005fd950
{
    // src: GUESS (confidence: low) [0x005facd0]
    Group_005fd950(const Group_005fd950& kOther);

    int m_ai[0x108 / 4];
};

// src: GUESS (confidence: low)
struct Entry_005fd950
{
    // src: GUESS (confidence: low) [0x005fabe0]
    Entry_005fd950(const Entry_005fd950& kOther);

    int m_ai[4];
};

// src: GUESS (confidence: low)
struct Entries_005fd950
{
    Entry_005fd950 m_akEntries[4];
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4c;
    int m_i50;
};

// src: GUESS (confidence: low)
struct Record_005fd950
{
    int m_i000;
    int m_i004;
    int m_i008;
    int m_i00c;
    int m_i010;
    int m_i014;
    int m_i018;
    int m_i01c;
    int m_i020;
    int m_i024;
    int m_i028;
    int m_i02c;
    bool m_b030;
    int m_i034;
    Parts_005fd950 m_kParts;        // +0x038
    Shorts_005fd950 m_kShorts;      // +0x4e4
    bool m_b532;
    unsigned int m_bFlagA : 1;     // +0x534
    unsigned int m_bFlagB : 1;
    int m_i538;
    int m_i53c;
    int m_i540;
    Pair_005fd950 m_akPairs[2];     // +0x544
    float m_f57c;
    float m_f580;
    int m_i584;
    int m_i588;
    int m_i58c;
    Group_005fd950 m_kGroup;        // +0x590
    Entries_005fd950 m_kEntries;    // +0x698
    int m_i6ec;
    int m_i6f0;
};

// Emits Record_005fd950's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_005fd950(Record_005fd950* pDst, const Record_005fd950& kSrc)
{
    new (pDst) Record_005fd950(kSrc);
}
