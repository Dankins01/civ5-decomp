// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of a record: two plain 36-byte blocks, an array of six handles
// with their own copy constructor, then four packed byte/short/byte groups.
#include <new>

// src: GUESS (confidence: low)
struct Block_0051be00
{
    int m_ai[9];
};

// src: GUESS (confidence: low)
struct Handle_0051be00
{
    // src: GUESS (confidence: low) [0x00456380]
    Handle_0051be00(const Handle_0051be00& o);

    int m_iA;
    int m_iB;
};

// The byte/short/byte groups sit at odd offsets, so the record is byte-packed.
// c5d-review: #pragma pack(1) reproduces the record's packed layout (shorts at odd offsets).
#pragma pack(push, 1)
// src: GUESS (confidence: low)
struct Tail_0051be00
{
    short m_s0;
    char m_c2;
};

// src: GUESS (confidence: low)
struct Record_0051be00
{
    Block_0051be00 m_kBlockA;       // +0x00
    Block_0051be00 m_kBlockB;       // +0x24
    Handle_0051be00 m_akHandles[6]; // +0x48
    char m_c78;
    short m_s79;
    char m_c7b;
    char m_c7c;
    short m_s7d;
    char m_c7f;
    char m_c80;
    short m_s81;
    char m_c83;
    char m_c84;
    Tail_0051be00 m_kTail85;        // +0x85
};
#pragma pack(pop)

// Emits Record_0051be00's implicit copy constructor out of line.
// src: GUESS (confidence: low)
void CopyRecord_0051be00(Record_0051be00* pDst, const Record_0051be00& src)
{
    new (pDst) Record_0051be00(src);
}
