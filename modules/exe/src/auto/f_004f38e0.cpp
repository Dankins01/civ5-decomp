// Copy constructor of the buffer of 5-byte records (a FireWorks fast vector): takes the other
// buffer's size and capacity, allocates that capacity, then copies the records over.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* pszFile, int iLine, int iPool, int iSubID);

// "...\FireWorks\FFastVector.h", the file the allocation is charged to.
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
struct Record5_004a1a30
{
    // src: GUESS (confidence: low)
    unsigned char m_bytes[5];
};

// src: GUESS (confidence: low)
struct RecordBuffer_004a1a30
{
    // src: GUESS (confidence: low) [0x004f38e0]
    RecordBuffer_004a1a30(const RecordBuffer_004a1a30& other);
    // src: GUESS (confidence: low) [0x004a1a30]
    void CopyRecords(const RecordBuffer_004a1a30& other);

    Record5_004a1a30* Alloc(unsigned int uiSize)
    {
        if (uiSize > 0)
        {
            Record5_004a1a30* pRet = (Record5_004a1a30*)FireMallocAligned(
                uiSize * sizeof(Record5_004a1a30), __alignof(Record5_004a1a30), g_szFile_00a16da8, 0x55, 0x2a, 0);
            m_capacity = uiSize;
            return pRet;
        }
        return 0;
    }

    // src: GUESS (confidence: low)
    Record5_004a1a30* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
    // src: GUESS (confidence: low)
    unsigned int m_capacity;
};

RecordBuffer_004a1a30::RecordBuffer_004a1a30(const RecordBuffer_004a1a30& other)
    : m_data(0), m_count(0), m_capacity(0)
{
    m_count = other.m_count;
    m_capacity = other.m_capacity;
    if (other.m_capacity)
        m_data = Alloc(other.m_capacity);
    CopyRecords(other);
}
