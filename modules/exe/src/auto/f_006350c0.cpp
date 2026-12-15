// Empties an array of 0x4c-byte records: each record's small-buffer array (at +8) frees
// its heap block unless it still uses the inline storage, then the size goes to zero.
// The same records f_00635060 destroys.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_006350c0
{
    void* m_pData;               // +0x00
    unsigned int m_uiSize;       // +0x04
    unsigned int m_uiCapacity;   // +0x08
    unsigned char m_aStorage[4]; // +0x0c

    // src: GUESS (confidence: low)
    ~SmallBuffer_006350c0()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct Record_006350c0
{
    unsigned char m_pad0[8];
    // src: GUESS (confidence: low)
    SmallBuffer_006350c0 m_kBuffer;    // +8
    unsigned char m_padEnd[52];
};

// src: GUESS (confidence: low)
inline void DestroyRecords_006350c0(Record_006350c0* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_006350c0();
}

// src: GUESS (confidence: low)
struct RecordArray_006350c0
{
    // src: GUESS (confidence: low)
    Record_006350c0* m_pData;          // +0x00
    unsigned int m_uiSize;       // +0x04

    void Clear();
};

// src: GUESS (confidence: low) [0x006350c0]
void RecordArray_006350c0::Clear()
{
    DestroyRecords_006350c0(m_pData, m_uiSize);
    m_uiSize = 0;
}
