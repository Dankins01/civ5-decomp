// c5d-cflags: -/EHsc
// Destructor of an object holding seven 12-byte block arrays (+0x154 ... +0x19c); each
// frees its block, last member first.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct BlockArray_007a8750
{
    // src: GUESS (confidence: low)
    void* m_pBlock;                 // +0x00
    unsigned int m_uiSize;          // +0x04
    unsigned int m_uiCapacity;      // +0x08

    ~BlockArray_007a8750() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Owner_007a8750
{
    unsigned char m_pad0[0x154];
    BlockArray_007a8750 m_kArray0;   // +0x154
    BlockArray_007a8750 m_kArray1;   // +0x160
    BlockArray_007a8750 m_kArray2;   // +0x16c
    BlockArray_007a8750 m_kArray3;   // +0x178
    BlockArray_007a8750 m_kArray4;   // +0x184
    BlockArray_007a8750 m_kArray5;   // +0x190
    BlockArray_007a8750 m_kArray6;   // +0x19c

    ~Owner_007a8750();
};

// src: GUESS (confidence: low) [0x007a8750]
Owner_007a8750::~Owner_007a8750()
{
}
