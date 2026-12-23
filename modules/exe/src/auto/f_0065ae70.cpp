// c5d-cflags: -/GL -/EHsc
// Constructor of a renderer's state: empty allocators with room reserved, two vectors with their
// storage inside, a table of constants and a list.

#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector() : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0) {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int AllocPool, unsigned int nSubID> class FFastVector : public BaseVector<T>
{
public:
    // src: SDK
    __forceinline FFastVector() {}
    // src: SDK
    __forceinline explicit FFastVector(unsigned int uiSize) { this->m_pData = Alloc(uiSize); }
    // src: SDK
    __forceinline T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 85, AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
};

// src: SDK
template <class T, unsigned int AllocPool, unsigned int nSubID> class FFastAllocator
{
public:
    // src: SDK
    __forceinline FFastAllocator() : m_uiFirstEmpty(0x0fffffff), m_uiSize(0) {}
    // src: SDK
    __forceinline explicit FFastAllocator(unsigned int uiSize) : m_uiFirstEmpty(0x0fffffff), m_uiSize(0), m_vec(uiSize) {}
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, AllocPool, nSubID> m_vec;
};

// A vector whose storage is part of it.
// src: SDK
template <class T, unsigned int SIZE> class FStaticVector : public BaseVector<T>
{
public:
    // src: SDK
    __forceinline FStaticVector()
    {
        this->m_pData = new ((void*)m_aData) T[SIZE];
        this->m_uiCurrMaxSize = SIZE;
    }
    // src: SDK
    unsigned char m_aData[SIZE * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem24_0065ae70 { int m_ai[6]; };
// src: GUESS (confidence: low)
struct Elem44_0065ae70 { int m_ai[11]; };
// src: GUESS (confidence: low)
struct Elem144_0065ae70 { double m_ad[18]; };
// src: GUESS (confidence: low)
struct Elem16_0065ae70 { __forceinline Elem16_0065ae70() {} int m_ai[4]; };

// src: GUESS (confidence: low)
class Table_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Table_004c2890();
    char m_pad[0x14c];
};

// src: GUESS (confidence: low)
struct Tag_005b3810
{
    int m_i;
};
// src: GUESS (confidence: low)
struct Range_004c18a0
{
    __forceinline Range_004c18a0(int i) : m_i(i) {}
    int m_i;
};
// src: GUESS (confidence: low)
struct Defaults_02c573a8
{
    int m_i;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Defaults_02c573a8 g_kDefaults_02c573a8;
// src: GUESS (confidence: low)
class ListBase_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    ListBase_004c18a0(Tag_005b3810 kFirst, Range_004c18a0 kLast, const Defaults_02c573a8& kDefaults);
    char m_pad[0x2009c];
};
// src: GUESS (confidence: low)
__forceinline Tag_005b3810 MakeTag_0065ae70(int i)
{
    Tag_005b3810 kTag = {i};
    return kTag;
}

// A chain of entries by index.
// src: GUESS (confidence: low)
struct Chain_0065ae70
{
    __forceinline Chain_0065ae70() : m_uiFirst(0x0fffffff), m_uiLast(0x0fffffff), m_uiCount(0) {}
    unsigned int m_uiFirst;
    unsigned int m_uiLast;
    unsigned int m_uiCount;
};

// src: GUESS (confidence: low)
struct Head_0065ae70
{
    __forceinline Head_0065ae70() : m_i(0) {}
    int m_i;
};
// src: GUESS (confidence: low)
struct List3_0065ae70
{
    __forceinline List3_0065ae70() { m_e4 = 0; m_e8 = 0; m_e0 = 0; }
    int m_e0;
    int m_e4;
    int m_e8;
};
// src: GUESS (confidence: low)
struct Free_0065ae70
{
    __forceinline Free_0065ae70() : m_uiFirst(0x0fffffff), m_uiCount(0), m_kVec() {}
    unsigned int m_uiFirst;
    unsigned int m_uiCount;
    List3_0065ae70 m_kVec;
};

// src: GUESS (confidence: low)
class State_0065ae70
{
public:
    // src: GUESS (confidence: low) [0x0065ae70]
    State_0065ae70();

    FFastAllocator<Elem24_0065ae70, 0x2f, 0> m_kEntries;  // +0x000
    int m_14;
    Chain_0065ae70 m_kChain;                         // +0x018
    int m_ai24[8];
    FStaticVector<Elem16_0065ae70, 64> m_kBlocks;    // +0x044
    int m_i454;
    FStaticVector<int, 16> m_kSlots;                 // +0x458
    int m_i4a8;
    int m_iCurrent;                                  // +0x4ac
    int m_ai4b0[20];
    Table_004c2890 m_kTable;                         // +0x500
    Head_0065ae70 m_k64c;
    int m_ai650[32];
    bool m_bReady;                                   // +0x6d0
    int m_6d4;
    Free_0065ae70 m_kFree;
    FFastAllocator<Elem44_0065ae70, 0x36, 0> m_kItems;  // +0x6ec
    ListBase_004c18a0 m_kList;                       // +0x700
    FFastAllocator<Elem144_0065ae70, 0x36, 0> m_kNodes;  // +0x2079c
    int m_207b0;
    int m_207b4;
    int m_207b8;
    int m_207bc;
    int m_207c0;
};

State_0065ae70::State_0065ae70()
    : m_kEntries(16), m_14(0), m_iCurrent(-1), m_k64c(), m_bReady(false), m_6d4(0), m_kItems(128),
      m_kList(MakeTag_0065ae70(256), Range_004c18a0(256), g_kDefaults_02c573a8), m_kNodes(64), m_207b4(0), m_207b8(0),
      m_207bc(0), m_207c0(0)
{
}
