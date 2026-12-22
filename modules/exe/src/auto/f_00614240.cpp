// Adds elements to the owner's FireWorks vector (GrowSize is f_00612d50.cpp) until it holds the
// given count, each built from the owner's value with FFastVector's placement new (the SDK's
// way to construct at the end). The container pieces are the same as in f_00612d50.cpp.
#include <string.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Adds one element at the end, growing first if full, and returns its index.
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        return this->m_uiCurrSize++;
    }

    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOldMax = this->m_uiCurrMaxSize;
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        if (pBlock)
        {
            memcpy(pBlock, this->m_pData, sizeof(T) * this->m_uiCurrSize);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
    }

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

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        FAST_VEC_ALLOC::FreeAligned(pElements);
    }
};

// src: GUESS (confidence: low)
struct Elem_00612d50
{
    explicit Elem_00612d50(int iOwner)
        : m_iOwner(iOwner), m_i04(0), m_i08(0xfffffff), m_i0c(0xfffffff)
    {
    }

    // src: GUESS (confidence: low)
    int m_iOwner;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// Placement new on an FFastVector (FFastVector.h): makes room for one more element at the end
// and returns where to construct it.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
inline void* operator new(size_t uiSize,
                          FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>& kVector)
{
    unsigned int nSize = kVector.m_uiCurrSize;
    if (kVector.m_uiCurrSize == kVector.m_uiCurrMaxSize)
    {
        kVector.GrowSize(nSize + 1);
    }
    kVector.m_uiCurrSize = nSize + 1;
    return &kVector.m_pData[nSize];
}

// The owner: the vector, then the value every new element starts with.
// src: GUESS (confidence: low)
class Owner_00614240
{
public:
    // src: GUESS (confidence: low) [0x00614240]
    void Fill(unsigned int uiCount);

    // src: GUESS (confidence: low)
    FFastVector<Elem_00612d50, true, 0x2f, 0> m_kItems;
    // src: GUESS (confidence: low)
    int m_iOwner;
};

void Owner_00614240::Fill(unsigned int uiCount)
{
    while (m_kItems.m_uiCurrSize < uiCount)
        new (m_kItems) Elem_00612d50(m_iOwner);
}

