// c5d-cflags: -/EHsc
// Destructor of an object made of two small-buffer arrays: a 12-byte-storage one at +0x00
// and an array of 0x1c-byte records at +0x18 (the records f_0059ea00 destroys). Each frees
// its heap block unless it still uses its inline storage (+0xc into the array).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Record_0059ea00
{
    unsigned char m_a[0x1c];
};

// src: GUESS (confidence: low)
struct SmallBuffer_0059ec70
{
    void* m_pData;                 // +0x00
    unsigned int m_uiSize;         // +0x04
    unsigned int m_uiCapacity;     // +0x08
    unsigned char m_aStorage[0xc]; // +0x0c

    ~SmallBuffer_0059ec70()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct RecordVector_0059ea00
{
    Record_0059ea00* m_pData;      // +0x00
    unsigned int m_uiSize;         // +0x04
    unsigned int m_uiCapacity;     // +0x08
    unsigned char m_aStorage[4];   // +0x0c

    void DestroyRange(Record_0059ea00* pRecords, unsigned int uiCount);

    ~RecordVector_0059ea00()
    {
        Record_0059ea00* pData = m_pData;
        DestroyRange(pData, m_uiSize);
        if (pData != (Record_0059ea00*)m_aStorage)
            FireFreeAligned(pData);
    }
};

// src: GUESS (confidence: low)
struct Owner_0059ec70
{
    SmallBuffer_0059ec70 m_kBuffer;     // +0x00
    RecordVector_0059ea00 m_kRecords;   // +0x18

    ~Owner_0059ec70();
};

// src: GUESS (confidence: low) [0x0059ec70]
Owner_0059ec70::~Owner_0059ec70()
{
}
