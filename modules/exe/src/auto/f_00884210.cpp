// c5d-cflags: -/EHsc
// Destructor: frees the blocks of the two arrays after the embedded Owner_00883e40 (last
// first), then destroys that member (out of line, f_00883e40).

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
    unsigned char m_a[0x608];

    ~Owner_00883e40();
};

// src: GUESS (confidence: low)
struct Inner_00884210 : public Owner_00883e40
{
    BlockArray_00883e40 m_kArray0;     // +0x608
    BlockArray_00883e40 m_kArray1;     // +0x708
};

// src: GUESS (confidence: low)
struct Owner_00884210
{
    unsigned char m_pad0[0x80];
    Inner_00884210 m_kInner;           // +0x080

    ~Owner_00884210();
};

// src: GUESS (confidence: low) [0x00884210]
Owner_00884210::~Owner_00884210()
{
}
