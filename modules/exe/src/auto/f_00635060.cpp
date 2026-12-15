// Destroys a run of 0x4c-byte records: each one's small-buffer array (at +8) frees its
// heap block unless it still uses the inline storage.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_00635060
{
    void* m_pData;               // +0x00
    unsigned int m_uiSize;       // +0x04
    unsigned int m_uiCapacity;   // +0x08
    unsigned char m_aStorage[4]; // +0x0c

    // src: GUESS (confidence: low)
    ~SmallBuffer_00635060()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct Record_00635060
{
    unsigned char m_pad0[8];
    // src: GUESS (confidence: low)
    SmallBuffer_00635060 m_kBuffer;    // +8
    unsigned char m_padEnd[52];
};

// src: GUESS (confidence: low) [0x00635060]
void __stdcall DestroyRecords_00635060(Record_00635060* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_00635060();
}
