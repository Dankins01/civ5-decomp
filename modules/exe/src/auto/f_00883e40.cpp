// c5d-cflags: -/EHsc
// Destructor of an object holding six 0x100-byte block arrays (+0x008 ... +0x508); each
// frees its block, last member first.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct BlockArray_00883e40
{
    // src: GUESS (confidence: low)
    void* m_pBlock;                 // +0x00
    unsigned char m_pad[0xfc];

    ~BlockArray_00883e40() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Owner_00883e40
{
    int m_i00;                         // +0x000
    int m_i04;                         // +0x004
    BlockArray_00883e40 m_kArray0;   // +0x008
    BlockArray_00883e40 m_kArray1;   // +0x108
    BlockArray_00883e40 m_kArray2;   // +0x208
    BlockArray_00883e40 m_kArray3;   // +0x308
    BlockArray_00883e40 m_kArray4;   // +0x408
    BlockArray_00883e40 m_kArray5;   // +0x508

    ~Owner_00883e40();
};

// src: GUESS (confidence: low) [0x00883e40]
Owner_00883e40::~Owner_00883e40()
{
}
