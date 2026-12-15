// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a record: five ints, an array of 64 entries with their own
// copy constructor, a plain 256-byte block, then ints and floats.
#include <new>

// src: GUESS (confidence: low)
struct Entry_005cd3e0
{
    // src: GUESS (confidence: low) [0x004c0100]
    Entry_005cd3e0(const Entry_005cd3e0& o);

    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Block_005cd3e0
{
    int m_ai[0x40];
};

// src: GUESS (confidence: low)
struct RecordBase_005cd3e0
{
    int m_i000;
    int m_i004;
    int m_i008;
    int m_i00c;
};

// src: GUESS (confidence: low)
struct Record_005cd3e0 : public RecordBase_005cd3e0
{
    int m_i010;
    Entry_005cd3e0 m_akEntries[0x40];   // +0x014
    Block_005cd3e0 m_kBlock;            // +0x314
    int m_i414;
    float m_f418;
    float m_f41c;
    float m_f420;
    float m_f424;
    float m_f428;
    float m_f42c;
    int m_i430;
    int m_i434;
    int m_i438;
};

// Emits Record_005cd3e0's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_005cd3e0(Record_005cd3e0* pDst, const Record_005cd3e0& src)
{
    new (pDst) Record_005cd3e0(src);
}
