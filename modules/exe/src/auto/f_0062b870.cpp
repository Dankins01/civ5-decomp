// FireWorks FFastVector::Alloc for 16384-byte plain-data elements in pool 0x32, tag 0x0, with the
// temp-heap allocator: asks the shared scratch heap for the block first and falls back to the
// aligned allocator when it has no room. Records the new capacity.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FTempHeap.h's own name, passed by the fallback allocation for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// Vector allocator that takes blocks from the temp heap while it has room (FTempHeap.h's
// FTempHeapFastVectorAllocator; the name is the one f_0050cdf0 gave it).
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: SDK
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiCount * sizeof(T), __alignof(T), AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
};

// src: GUESS (confidence: low)
struct Elem_0062b870
{
    // src: GUESS (confidence: low)
    int m_ai[4096];
};

// src: SDK [0x0062b870]
template Elem_0062b870* FFastVector<Elem_0062b870, true, 0x32, 0x0, TempHeapAllocator_0050cdf0>::Alloc(unsigned int);
