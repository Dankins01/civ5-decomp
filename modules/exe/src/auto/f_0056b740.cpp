// c5d-cflags: -/EHsc -/GL
// Reserves room in the block vectors of an unknown object's four pools (0x100 bytes each), one
// per block size: the last pool first, the first pool last. Each vector holds 16-byte-aligned
// plain-data blocks (pool 0x2e; their SetSize files are named in the symbols file). The pool
// layout beyond the vector is unknown.

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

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
    void SetSize(unsigned int uiFit);
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a4c0
{
    // src: GUESS (confidence: low)
    float m_af[153604];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a600
{
    // src: GUESS (confidence: low)
    float m_af[204804];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a740
{
    // src: GUESS (confidence: low)
    float m_af[262148];
};

// src: GUESS (confidence: low)
__declspec(align(16)) struct Elem_0056a7e0
{
    // src: GUESS (confidence: low)
    float m_af[358404];
};

// One of the four pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolFirst_0056b740
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a7e0, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the four pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolSecond_0056b740
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a740, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the four pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolThird_0056b740
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a600, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// One of the four pools; only its block vector (+0x08) is known.
// src: GUESS (confidence: low)
struct PoolFourth_0056b740
{
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0056a4c0, true, 0x2e, 1> m_kBlocks;          // +0x08
    unsigned char m_pad14[0xec];
};

// src: GUESS (confidence: low)
class Owner_0056b740
{
public:
    void ReservePools();

private:
    // src: GUESS (confidence: low)
    PoolFirst_0056b740 m_kFirst;                         // +0x000
    // src: GUESS (confidence: low)
    PoolSecond_0056b740 m_kSecond;                         // +0x100
    // src: GUESS (confidence: low)
    PoolThird_0056b740 m_kThird;                         // +0x200
    // src: GUESS (confidence: low)
    PoolFourth_0056b740 m_kFourth;                         // +0x300
};

// src: GUESS (confidence: low) [0x0056b740]
void Owner_0056b740::ReservePools()
{
    m_kFourth.m_kBlocks.reserve(7);
    m_kThird.m_kBlocks.reserve(5);
    m_kSecond.m_kBlocks.reserve(3);
    m_kFirst.m_kBlocks.reserve(2);
}
