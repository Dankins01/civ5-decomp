// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A player's music record: no player yet, two empty song lists, and no songs taken from the other 64 players.
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Elem_0066cfb0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
template <typename T>
// src: GUESS (confidence: low)
class Allocator_0066cfb0 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_0066cfb0<U> other; };
    Allocator_0066cfb0() {}
    template <typename U> Allocator_0066cfb0(const Allocator_0066cfb0<U>&) {}
    T* allocate(size_t uiCount) { return std::_Allocate(uiCount, (T*)0); }
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
typedef std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> > Songs_0078f310;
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
    // src: SDK
    __forceinline FFastVector()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: SDK
    __forceinline void Clear() { this->m_uiCurrSize = 0; }
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (uiSize > this->m_uiCurrMaxSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
    // src: SDK [0x0078e570]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_0078e570
{
    bool m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RandomGenerator_004603a0
{
    // src: GUESS (confidence: low)
    __forceinline RandomGenerator_004603a0() : m_uiModulus(0xffffcfef), m_dScale(2.3283131071116735e-10) { Seed(7); }
    __forceinline void Seed(unsigned int uiSeed)
    {
        m_uiSeed = uiSeed;
        m_uiCalls = 0;
        m_uiFirstSeed = uiSeed;
    }  // src: GUESS (confidence: low)
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiCalls;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Playlist_0078fe30
{
public:
    __forceinline Playlist_0078fe30() {}  // src: GUESS (confidence: low)
    Songs_0078f310 m_kSongs;  // src: GUESS (confidence: low)
    int m_iLast;            // +0x10, src: GUESS (confidence: low)
    int m_iSongs;           // +0x14, src: GUESS (confidence: low)
    RandomGenerator_004603a0 m_kRandom;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;          // +0x30, src: GUESS (confidence: low)
    bool m_bWar;            // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078f310]
    Record_0078e6f0();
    int m_iPlayer;  // src: GUESS (confidence: low)
    Playlist_0078fe30 m_akLists[2];  // +0x08, src: GUESS (confidence: low)
    bool m_b78;  // src: GUESS (confidence: low)
    bool m_b79;  // src: GUESS (confidence: low)
    int m_i7c;  // src: GUESS (confidence: low)
    FFastVector<Elem_0078e570, true, 0xc, 0> m_kTaken;  // +0x80, src: GUESS (confidence: low)
};
Record_0078e6f0::Record_0078e6f0() : m_iPlayer(-1), m_b78(false), m_b79(false), m_i7c(0)
{
    m_kTaken.Clear();
    m_kTaken.SetSize(64);
    for (unsigned int i = 0; i < m_kTaken.m_uiCurrSize; ++i)
        m_kTaken.m_pData[i].m_b = false;
}
