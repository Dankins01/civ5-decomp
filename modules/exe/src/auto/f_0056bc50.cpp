// Reserves room in the block vectors of a global object's five later pools (0x100 bytes each,
// at +0x400), the last pool first, then the first four with ReservePools (0x0056b740). The
// container pieces are the same as in the SetSize files f_00569e90.cpp to f_0056a380.cpp.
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
__declspec(align(16)) struct Elem_00569e90
{
    // src: GUESS (confidence: low)
    float m_af[2056];
};


// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_00569fd0
{
    // src: GUESS (confidence: low)
    float m_af[8192];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a100
{
    // src: GUESS (confidence: low)
    float m_af[32772];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a240
{
    // src: GUESS (confidence: low)
    float m_af[65540];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a380
{
    // src: GUESS (confidence: low)
    float m_af[116292];
};

// One of the five later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolFifth_0056bc50
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a380, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the five later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolSixth_0056bc50
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a240, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the five later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolSeventh_0056bc50
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a100, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the five later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolEighth_0056bc50
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00569fd0, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the five later pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolNinth_0056bc50
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00569e90, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// The object whose first four pools ReservePools (0x0056b740) sets up; only that method is
// used here.
// src: GUESS (confidence: low)
class Owner_0056b740
{
public:
    // src: GUESS (confidence: low) [0x0056b740]
    void ReservePools();

    // src: GUESS (confidence: low)
    unsigned char m_pad000[0x400];
};

// The same object seen with its five later pools.
// src: GUESS (confidence: low)
class Owner_0056bc50 : public Owner_0056b740
{
public:
    // src: GUESS (confidence: low)
    PoolFifth_0056bc50 m_kFifth;                  // +0x400
    // src: GUESS (confidence: low)
    PoolSixth_0056bc50 m_kSixth;                  // +0x500
    // src: GUESS (confidence: low)
    PoolSeventh_0056bc50 m_kSeventh;              // +0x600
    // src: GUESS (confidence: low)
    PoolEighth_0056bc50 m_kEighth;                // +0x700
    // src: GUESS (confidence: low)
    PoolNinth_0056bc50 m_kNinth;                  // +0x800
};

// The one global object of this kind.
// src: GUESS (confidence: low)
extern Owner_0056bc50 g_kPools_00c27300;

// src: GUESS (confidence: low) [0x0056bc50]
void ReserveAllPools_0056bc50()
{
    g_kPools_00c27300.m_kNinth.m_kBlocks.reserve(0xc8);
    g_kPools_00c27300.m_kEighth.m_kBlocks.reserve(0x1e);
    g_kPools_00c27300.m_kSeventh.m_kBlocks.reserve(0x19);
    g_kPools_00c27300.m_kSixth.m_kBlocks.reserve(0x14);
    g_kPools_00c27300.m_kFifth.m_kBlocks.reserve(0x19);
    g_kPools_00c27300.ReservePools();
}
