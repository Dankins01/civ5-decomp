// c5d-cflags: -/arch:SSE2
// The copy constructor of the 0xc98-byte node of f_006545a0.cpp: two ints, then the block of f_00653e50.cpp
// (copied through its operator=) with a flag, an int and another flag after it.

// The class of f_00653e50.cpp; only its size and copy are needed here. Its copy constructor
// assigns through operator=.
// src: GUESS (confidence: low)
class Unk_00653e50
{
public:
    // src: GUESS (confidence: low)
    Unk_00653e50(const Unk_00653e50& o) { *this = o; }

    // src: GUESS (confidence: low) [0x00653e50]
    Unk_00653e50& operator=(const Unk_00653e50& o);

    // src: GUESS (confidence: low)
    int m_aiData[0xc84 / 4];
};

// The block with its flags; copied member by member.
// src: GUESS (confidence: low)
struct Block_006541f0
{
    // src: GUESS (confidence: low)
    Unk_00653e50 m_kData;       // +0x000
    // src: GUESS (confidence: low)
    bool m_bA;                  // +0xc84
    // src: GUESS (confidence: low)
    int m_iC;                   // +0xc88
    // src: GUESS (confidence: low)
    bool m_bB;                  // +0xc8c
};

// src: GUESS (confidence: low)
struct Node_006545a0
{
    // src: GUESS (confidence: low) [0x006541f0]
    Node_006545a0(const Node_006545a0& kOther);

    // src: GUESS (confidence: low)
    int m_iA;                   // +0x00
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x04
    // src: GUESS (confidence: low)
    Block_006541f0 m_kBlock;    // +0x08
};

Node_006545a0::Node_006545a0(const Node_006545a0& kOther)
    : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_kBlock(kOther.m_kBlock)
{
}
