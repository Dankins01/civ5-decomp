// Sets the owner's capacity and reserves that many entries in both of its FireWorks lists
// (FFastVector::reserve: SetSize, 0x0050d400 / 0x0050d110, only when it must grow). The container
// pieces are the same as in f_0050d400.cpp and f_0050d110.cpp.
#include <string.h>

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
    // Reserves space for at least uiResSize elements.
    // src: SDK
    void reserve(unsigned int uiResSize)
    {
        GrowSizeToFit(uiResSize);
    }

    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // src: SDK
    void SetSize(unsigned int uiFit)
    {
        const unsigned int uiKept = this->m_uiCurrSize;
        this->m_uiCurrSize = (this->m_uiCurrSize < uiFit) ? this->m_uiCurrSize : uiFit;

        T* pBlock = 0;
        if (uiFit > 0)
        {
            pBlock = Alloc(uiFit);
            if (pBlock)
            {
                memcpy(pBlock, this->m_pData, this->m_uiCurrSize * sizeof(T));
                this->m_uiCurrMaxSize = uiFit;
            }
            else
            {
                this->m_uiCurrSize = uiKept;
                return;
            }
        }
        else
        {
            this->m_uiCurrMaxSize = 0;
        }
        Free(this->m_pData, uiKept);
        this->m_pData = pBlock;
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
struct Elem_0050d400
{
    // src: GUESS (confidence: low)
    int m_ai[128];
};

// The 256-byte element of the second list (as in f_0050d110.cpp).
// src: GUESS (confidence: low)
struct Elem_0050d110
{
    // src: GUESS (confidence: low)
    int m_ai[64];
};

// The owner of two lists sized together.
// src: GUESS (confidence: low)
class Owner_00511030
{
public:
    // src: GUESS (confidence: low) [0x00511030]
    void SetCapacity(unsigned int uiCount);

    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0050d400, true, 0x2b, 266> m_kListA;
    // src: GUESS (confidence: low)
    char m_pad34[0x68 - 0x34];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0050d110, true, 0x2b, 266> m_kListB;
    // src: GUESS (confidence: low)
    char m_pad74[0x9c - 0x74];
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

void Owner_00511030::SetCapacity(unsigned int uiCount)
{
    m_uiCapacity = uiCount;
    m_kListA.reserve(uiCount);
    m_kListB.reserve(uiCount);
}
