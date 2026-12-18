// A FireWorks FStaticVector copy constructor (FFastVector.h) on the IntArray_006bcc80 (its CopyFrom,
// f_00595a40.cpp, is BaseVector::Copy): room for 4 elements in the object itself, pool 0x31, tag 0.
// Takes the other array's sizes, gets a store of its capacity (the built-in buffer while that is
// enough) and copies the elements with CopyFrom.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// Declared the same way in f_00595a40.cpp.
// src: GUESS (confidence: low)
class IntArray_006bcc80
{
public:
    // src: GUESS (confidence: low) [0x00595a40]
    void CopyFrom(const IntArray_006bcc80& other);

    // src: GUESS (confidence: low)
    int* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

// src: GUESS (confidence: low)
class StaticArray_00595c90 : public IntArray_006bcc80
{
public:
    StaticArray_00595c90(const StaticArray_00595c90& other);

    // src: GUESS (confidence: low)
    unsigned int m_maxCount;            // +0x08
    // src: GUESS (confidence: low)
    unsigned char m_buffer[4 * sizeof(int)]; // +0x0c
    // src: GUESS (confidence: low)
    bool m_resized;
};

// src: GUESS (confidence: low) [0x00595c90]
StaticArray_00595c90::StaticArray_00595c90(const StaticArray_00595c90& other)
{
    m_count = 0;
    m_maxCount = 0;
    m_data = 0;

    m_count = other.m_count;
    m_maxCount = other.m_maxCount;
    unsigned int uiWanted = other.m_maxCount;
    int* pStore;
    if (uiWanted > 4)
    {
        pStore = (int*)FireMallocAligned(uiWanted * sizeof(int), 4, g_szFile_00a16da8, 793, 0x31, 0);
        m_maxCount = uiWanted;
    }
    else
    {
        pStore = (int*)m_buffer;
        m_maxCount = 4;
    }
    m_data = pStore;
    CopyFrom(other);
}
