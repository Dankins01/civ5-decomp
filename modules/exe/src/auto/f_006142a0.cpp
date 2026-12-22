// The constructor of an owner of a FireWorks FFastAllocator pool of 48-byte entries (reserved for
// 2000 up front) and a slot list tied to that pool (Owner_00614240, filled to three slots).
#include <stddef.h>
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(size_t nSize, size_t nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h, FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(NULL) {}

    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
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
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // src: SDK
    T* Alloc(unsigned int uiSize)
    {
        if (uiSize > 0)
        {
            T* pRet = (T*)FAST_VEC_ALLOC::AllocAligned(uiSize * sizeof(T), __alignof(T), AllocPool,
                                                       nSubID);
            this->m_uiCurrMaxSize = uiSize;
            return pRet;
        }
        return NULL;
    }
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    FFastAllocator(unsigned int uiReserve)
        : m_vec(uiReserve), m_uiFirstEmpty(ms_uiAnchorNodeIndex), m_uiSize(0)
    {
    }

    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// The pool's 48-byte entry (as in f_00612cc0.cpp); only its size matters here.
// src: GUESS (confidence: low)
struct Elem_00612430
{
    // src: GUESS (confidence: low)
    int m_ai[12];
};

// src: GUESS (confidence: low)
typedef FFastAllocator<Elem_00612430, true, 0x2f, 0> Pool_006142a0;

// A slot of the list below (as in f_00614240.cpp); only its size matters here.
// src: GUESS (confidence: low)
struct Elem_00612d50
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// The slot list of f_00614240.cpp; it keeps the pool it belongs to.
// src: GUESS (confidence: low)
class Owner_00614240
{
public:
    explicit Owner_00614240(Pool_006142a0* pPool) : m_pPool(pPool) {}

    // src: GUESS (confidence: low) [0x00614240]
    void Fill(unsigned int uiCount);

    // src: GUESS (confidence: low)
    FFastVector<Elem_00612d50, true, 0x2f, 0> m_kItems;
    // src: GUESS (confidence: low)
    Pool_006142a0* m_pPool;
};

// src: GUESS (confidence: low)
class Owner_006142a0
{
public:
    // src: GUESS (confidence: low) [0x006142a0]
    Owner_006142a0();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Pool_006142a0 m_kPool;
    // src: GUESS (confidence: low)
    Owner_00614240 m_kSlots;
};

Owner_006142a0::Owner_006142a0() : m_i00(0), m_kPool(2000), m_kSlots(&m_kPool)
{
    m_kSlots.Fill(3);
}
