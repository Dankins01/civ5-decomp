// Destroys a run of 0x34d4-byte records. Each holds (at +0x08) a small-buffer array of
// 0x318-byte elements whose first member is a SmallBuffer_00626f80; the elements are
// destroyed, then the heap block is freed unless the array still uses its inline storage.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_00626f80
{
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    unsigned char m_aStorage[4];

    ~SmallBuffer_00626f80();
};

// src: GUESS (confidence: low)
struct Elem_0061b880
{
    SmallBuffer_00626f80 m_kBuffer;      // +0x00
    unsigned char m_pad10[0x308];
};

// src: GUESS (confidence: low)
struct ElemArray_0061b880
{
    Elem_0061b880* m_pData;               // +0x00
    unsigned int m_uiSize;                // +0x04
    unsigned int m_uiCapacity;            // +0x08
    unsigned char m_aStorage[0x34c0];     // +0x0c

    static void DestroyElems(Elem_0061b880* pData, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pData[i].~Elem_0061b880();
    }

    ~ElemArray_0061b880()
    {
        Elem_0061b880* pData = m_pData;
        DestroyElems(pData, m_uiSize);
        if (pData != reinterpret_cast<Elem_0061b880*>(m_aStorage))
            FireFreeAligned(pData);
    }
};

// src: GUESS (confidence: low)
struct Record_0061b880
{
    int m_a00[2];                     // +0x00
    ElemArray_0061b880 m_kElems;      // +0x08
};

// src: GUESS (confidence: low)
struct RecordVector_0061b880
{
    void DestroyRange(Record_0061b880* pRecords, unsigned int uiCount);
};

// Doesn't use the vector itself: the records and count come in as arguments.
// src: GUESS (confidence: low) [0x0061b880]
void RecordVector_0061b880::DestroyRange(Record_0061b880* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_0061b880();
}
