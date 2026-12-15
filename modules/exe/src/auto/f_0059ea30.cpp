// Empties an array of 0x1c-byte records: each record's small-buffer array (at +4) frees
// its heap block unless it still uses the inline storage, then the size goes to zero.
// The same records f_0059ea00 destroys.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_0059ea30
{
    void* m_pData;               // +0x00
    unsigned int m_uiSize;       // +0x04
    unsigned int m_uiCapacity;   // +0x08
    unsigned char m_aStorage[4]; // +0x0c

    // src: GUESS (confidence: low)
    ~SmallBuffer_0059ea30()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct Record_0059ea30
{
    unsigned char m_pad0[4];
    // src: GUESS (confidence: low)
    SmallBuffer_0059ea30 m_kBuffer;    // +4
    unsigned char m_padEnd[8];
};

// src: GUESS (confidence: low)
inline void DestroyRecords_0059ea30(Record_0059ea30* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_0059ea30();
}

// src: GUESS (confidence: low)
struct RecordArray_0059ea30
{
    // src: GUESS (confidence: low)
    Record_0059ea30* m_pData;          // +0x00
    unsigned int m_uiSize;       // +0x04

    void Clear();
};

// src: GUESS (confidence: low) [0x0059ea30]
void RecordArray_0059ea30::Clear()
{
    DestroyRecords_0059ea30(m_pData, m_uiSize);
    m_uiSize = 0;
}
