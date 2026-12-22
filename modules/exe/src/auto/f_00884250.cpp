// Constructs the object holding the eight pools: zeroes its first two words, builds the pools
// (Slots_00884000's seven, f_00884000.cpp, and an eighth made here), reserves 30 blocks in the
// eighth pool's block vector and the rest with ReserveAllPools (f_008841b0.cpp).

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
    };

    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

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
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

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
    void SetSize(unsigned int uiFit);

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FAST_VEC_ALLOC::AllocAligned(uiCount * sizeof(T), __alignof(T),
                                                         AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
};

// The eighth pool's 1040-byte block (as in f_00882710.cpp).
// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_00882710
{
    // src: GUESS (confidence: low)
    float m_af[260];
};

enum { INVALID_INDEX_0056b280 = 0x0fffffff };

// A 0x100-byte slot (as in f_00883c10.cpp): an index pool (free-list head, count, node storage)
// and more.
// src: GUESS (confidence: low)
struct Slot_0056b280
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;                   // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                          // +0x04
    // src: GUESS (confidence: low)
    FFastVector<int, true, 0xc, 0> m_kNodes;      // +0x08
    char m_pad14[0x6c];
    // src: GUESS (confidence: low)
    int m_i80;                                    // +0x80
    char m_pad84[0x7c];
};

// The first seven pools (f_00884000.cpp); its constructor is out of line.
// src: GUESS (confidence: low)
class Slots_00884000
{
public:
    // src: GUESS (confidence: low) [0x00884000]
    Slots_00884000();

    // src: GUESS (confidence: low)
    Slot_0056b280 m_akSlots[7];                   // +0x000
};

// The eighth pool: the same shape, its blocks 1040 bytes each.
// src: GUESS (confidence: low)
struct Slot8_00884250
{
    Slot8_00884250() : m_uiFirstFree(INVALID_INDEX_0056b280), m_iNumAllocated(0), m_i80(0) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;                   // +0x00
    // src: GUESS (confidence: low)
    int m_iNumAllocated;                          // +0x04
    // src: GUESS (confidence: low)
    FFastVector<Elem_00882710, true, 0xc, 0> m_kBlocks;  // +0x08
    char m_pad14[0x6c];
    // src: GUESS (confidence: low)
    int m_i80;                                    // +0x80
    char m_pad84[0x7c];
};

// The first seven pools seen as the owner whose blocks ReserveAllPools reserves.
// src: GUESS (confidence: low)
class Owner_008841b0
{
public:
    // src: GUESS (confidence: low) [0x008841b0]
    void ReserveAllPools();
};

// The eight pools.
// src: GUESS (confidence: low)
class Slots_00884250 : public Slots_00884000
{
public:
    // Reserves 30 blocks for the eighth pool, then the others' (ReserveAllPools).
    // src: GUESS (confidence: low)
    void ReserveAll()
    {
        m_kSlot7.m_kBlocks.reserve(30);
        ((Owner_008841b0*)this)->ReserveAllPools();
    }

    // src: GUESS (confidence: low)
    Slot8_00884250 m_kSlot7;                      // +0x700
};

// src: GUESS (confidence: low)
class PoolSet_00884250
{
public:
    // src: GUESS (confidence: low) [0x00884250]
    PoolSet_00884250();

    // src: GUESS (confidence: low)
    int m_i00;                                    // +0x00
    // src: GUESS (confidence: low)
    int m_i04;                                    // +0x04
    char m_pad08[0x78];
    // src: GUESS (confidence: low)
    Slots_00884250 m_kSlots;                      // +0x80
};

PoolSet_00884250::PoolSet_00884250()
{
    m_i00 = 0;
    m_i04 = 0;
    m_kSlots.ReserveAll();
}
