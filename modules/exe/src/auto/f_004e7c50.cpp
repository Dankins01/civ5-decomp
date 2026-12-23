// FireWorks FFastVector assignment for 16-byte aligned 0xb0-byte records in pool 0x1d: takes a new
// block when this one is too small, then copies the records in.
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag); // src: SDK [0x0045ddf0]
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]
// FFastVector.h's own name, passed by the allocator for tracking.
extern const char g_szFile_00a16da8[]; // src: EXE [0x00a16da8]

// src: GUESS (confidence: low)
struct __declspec(align(16)) RecordB0_0069bc10
{
    // src: GUESS (confidence: low)
    int m_words[0x2c];
};

// src: GUESS (confidence: low)
struct RecordBuffer_0069bc10
{
    // src: GUESS (confidence: low) [0x004e7990]
    void CopyRecords(const RecordBuffer_0069bc10& other);
    // src: GUESS (confidence: low) [0x004e7c50]
    void Assign(const RecordBuffer_0069bc10& kOther);
    // src: GUESS (confidence: low)
    void Free(RecordB0_0069bc10* pRecords, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pRecords[i].~RecordB0_0069bc10();
        FireFreeAligned(pRecords);
    }
    // src: GUESS (confidence: low)
    RecordB0_0069bc10* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            RecordB0_0069bc10* pBlock = (RecordB0_0069bc10*)FireMallocAligned(
                uiCount * sizeof(RecordB0_0069bc10), __alignof(RecordB0_0069bc10), g_szFile_00a16da8, 85, 0x1d, 0);
            m_max = uiCount;
            return pBlock;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    RecordB0_0069bc10* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
    // src: GUESS (confidence: low)
    unsigned int m_max;
};

void RecordBuffer_0069bc10::Assign(const RecordBuffer_0069bc10& kOther)
{
    if (m_max <= kOther.m_count)
    {
        Free(m_data, m_count);
        m_data = Alloc(kOther.m_max);
    }
    CopyRecords(kOther);
}
