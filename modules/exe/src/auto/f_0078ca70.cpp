// c5d-cflags: -/EHsc -/GL
// Destructor: the block held at +0x80 is freed through the aligned hook, then the two
// heap arrays (+0x0c and +0x44, last first) free theirs through the plain hook and clear
// their pointer, size and capacity.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct HeapArray_0078ca70
{
    // src: GUESS (confidence: low)
    void* m_pData;              // +0x00
    unsigned int m_uiSize;      // +0x04
    unsigned int m_uiCapacity;  // +0x08
    unsigned char m_pad0c[0x2c];

    ~HeapArray_0078ca70()
    {
        if (m_pData)
            FStringFree(m_pData);
        m_pData = 0;
        m_uiSize = 0;
        m_uiCapacity = 0;
    }
};

// src: GUESS (confidence: low)
struct BlockPtr_0078ca70
{
    void* m_pBlock;

    ~BlockPtr_0078ca70() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Owner_0078ca70
{
    unsigned char m_pad0[0xc];
    HeapArray_0078ca70 m_aArrays[2];   // +0x0c
    int m_i7c;                         // +0x7c
    BlockPtr_0078ca70 m_kBlock;        // +0x80

    ~Owner_0078ca70();
};

// src: GUESS (confidence: low) [0x0078ca70]
Owner_0078ca70::~Owner_0078ca70()
{
}
