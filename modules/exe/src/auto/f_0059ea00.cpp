// Destroys a run of 0x1c-byte records: each one's small-buffer array (at +4) frees its
// heap block unless it still uses the inline storage.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_0059ea00
{
    void* m_pData;               // +0x00
    unsigned int m_uiSize;       // +0x04
    unsigned int m_uiCapacity;   // +0x08
    unsigned char m_aStorage[4]; // +0x0c

    // src: GUESS (confidence: low)
    ~SmallBuffer_0059ea00()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct Record_0059ea00
{
    unsigned char m_pad0[4];
    // src: GUESS (confidence: low)
    SmallBuffer_0059ea00 m_kBuffer;    // +4
    unsigned char m_padEnd[8];
};

// src: GUESS (confidence: low)
struct RecordVector_0059ea00
{
    void DestroyRange(Record_0059ea00* pRecords, unsigned int uiCount);
};

// Doesn't use the vector itself: the elements and count come in as arguments.
// src: GUESS (confidence: low) [0x0059ea00]
void RecordVector_0059ea00::DestroyRange(Record_0059ea00* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_0059ea00();
}
