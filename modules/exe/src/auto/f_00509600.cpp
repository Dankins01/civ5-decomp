// The copy constructor of a 0x3d0-byte record built on the block of f_004f32d0.cpp: copies the
// base (through its operator=), a 0x320-byte table and five ints.

// The base of f_004f32d0.cpp; only its size and copy are needed here. Its copy constructor
// assigns through operator=.
// src: GUESS (confidence: low)
struct Unk_004f32d0
{
    // src: GUESS (confidence: low)
    Unk_004f32d0(const Unk_004f32d0& o) { *this = o; }

    // src: GUESS (confidence: low) [0x004f32d0]
    Unk_004f32d0& operator=(const Unk_004f32d0& o);

    // src: GUESS (confidence: low)
    int m_aiData[0x9c / 4];
};

// src: GUESS (confidence: low)
struct Table_00509600
{
    // src: GUESS (confidence: low)
    int m_ai[0xc8];
};

// src: GUESS (confidence: low)
struct Record_00509600 : public Unk_004f32d0
{
    // src: GUESS (confidence: low) [0x00509600]
    Record_00509600(const Record_00509600& kOther);

    // src: GUESS (confidence: low)
    Table_00509600 m_kTable;    // +0x09c
    // src: GUESS (confidence: low)
    int m_iA;                   // +0x3bc
    // src: GUESS (confidence: low)
    int m_iB;                   // +0x3c0
    // src: GUESS (confidence: low)
    int m_iC;                   // +0x3c4
    // src: GUESS (confidence: low)
    int m_iD;                   // +0x3c8
    // src: GUESS (confidence: low)
    int m_iE;                   // +0x3cc
};

Record_00509600::Record_00509600(const Record_00509600& kOther)
    : Unk_004f32d0(kOther), m_kTable(kOther.m_kTable), m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC),
      m_iD(kOther.m_iD), m_iE(kOther.m_iE)
{
}
