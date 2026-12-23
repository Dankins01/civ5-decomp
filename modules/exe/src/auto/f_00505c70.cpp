// c5d-review: forced inline; see the note below.
// Constructor of a list of 16-byte entries (the vector of f_00505070.cpp, pool 0x35): reserves
// room for the count, then adds that many entries made from the given value with FireWorks'
// placement new onto the vector.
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
    // src: SDK
    // Built in f_00505070.cpp.
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize)
    {
        this->m_pData = 0;
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = Alloc(uiStartingMaxSize);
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

// Declared as in f_00505070.cpp, with a constructor from a value: the value, 0, then two
// 0x0fffffff list markers.
// src: GUESS (confidence: low)
struct Elem_00505070
{
    Elem_00505070(int iValue)
    {
        m_ai[0] = iValue;
        m_ai[1] = 0;
        m_ai[2] = 0x0fffffff;
        m_ai[3] = 0x0fffffff;
    }

    // src: GUESS (confidence: low)
    int m_ai[4];
};

// Built in f_00505070.cpp.
// src: SDK [0x00505070]
template <> void FFastVector<Elem_00505070, true, 0x35, 0>::GrowSize(unsigned int);

// FireWorks' placement new onto the end of a vector (FFastVector.h): grows it by one.
// c5d-review: forced inline; the original expands it in the constructor's loop, our build calls it.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
__forceinline void* operator new(unsigned int uiSize, FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>& kVector)
{
    unsigned int nSize = kVector.m_uiCurrSize;
    if (kVector.m_uiCurrSize == kVector.m_uiCurrMaxSize)
        kVector.GrowSize(nSize + 1);
    kVector.m_uiCurrSize = nSize + 1;
    return &kVector.m_pData[nSize];
}

// src: GUESS (confidence: low)
class EntryList_00505c70
{
public:
    // src: GUESS (confidence: low) [0x00505c70]
    EntryList_00505c70(unsigned int uiCount, int iValue);

private:
    // src: GUESS (confidence: low)
    FFastVector<Elem_00505070, true, 0x35, 0> m_kEntries;   // +0x00
    // src: GUESS (confidence: low)
    int m_iValue;                                           // +0x0c
};

EntryList_00505c70::EntryList_00505c70(unsigned int uiCount, int iValue) : m_kEntries(uiCount), m_iValue(iValue)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        new (m_kEntries) Elem_00505070(m_iValue);
}
