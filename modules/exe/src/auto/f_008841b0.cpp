// Reserves room in the block vectors of the object's three later pools (0x100 bytes each, at
// +0x400), the last pool first, then the first four with ReservePools (0x00883de0). The
// container pieces are the same as in f_00882850.cpp, f_00882990.cpp and f_00882ad0.cpp.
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
    // Makes sure there's room for this many elements.
    // src: SDK
    void reserve(unsigned int uiResSize) { GrowSizeToFit(uiResSize); }

    // Resizes the store only when it's too small.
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
__declspec(align(16)) struct Elem_00882850
{
    // src: GUESS (confidence: low)
    float m_af[3076];
};


// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_00882990
{
    // src: GUESS (confidence: low)
    float m_af[6148];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_00882ad0
{
    // src: GUESS (confidence: low)
    float m_af[8196];
};

// One of the three later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolFifth_008841b0
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00882ad0, true, 0xc, 0> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the three later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolSixth_008841b0
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00882990, true, 0xc, 0> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the three later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolSeventh_008841b0
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00882850, true, 0xc, 0> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// The object whose first four pools ReservePools (0x00883de0) sets up; only that method is
// used here.
// src: GUESS (confidence: low)
class Owner_00883de0
{
public:
    // src: GUESS (confidence: low) [0x00883de0]
    void ReservePools();

    // src: GUESS (confidence: low)
    unsigned char m_pad000[0x400];
};

// The same object seen with its three later pools.
// src: GUESS (confidence: low)
class Owner_008841b0 : public Owner_00883de0
{
public:
    // src: GUESS (confidence: low) [0x008841b0]
    void ReserveAllPools();

    // src: GUESS (confidence: low)
    PoolFifth_008841b0 m_kFifth;                           // +0x400
    // src: GUESS (confidence: low)
    PoolSixth_008841b0 m_kSixth;                           // +0x500
    // src: GUESS (confidence: low)
    PoolSeventh_008841b0 m_kSeventh;                       // +0x600
};

void Owner_008841b0::ReserveAllPools()
{
    m_kSeventh.m_kBlocks.reserve(0x96);
    m_kSixth.m_kBlocks.reserve(0x82);
    m_kFifth.m_kBlocks.reserve(0x64);
    ReservePools();
}
