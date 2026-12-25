// c5d-cflags: -/EHsc -/GL
// Makes a list of 0x130-byte elements with room for a number of them, keeps it and returns its place.
#include <new>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nType, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];
// This source file's own name (".\\App\\Graphics\\cvUnitLibrary.cpp").
// src: EXE [0x00953728]
extern const char g_szFile_00953728[];

// src: GUESS (confidence: low)
struct Elem_004fe020
{
    char m_ac[0x130];
};

// src: GUESS (confidence: low)
class Vector_004fe020
{
public:
    // src: GUESS (confidence: low)
    __forceinline Vector_004fe020(unsigned int uiCount) : m_pData(0), m_uiSize(0), m_uiMax(uiCount)
    {
        m_pData = Alloc(uiCount);
    }
    // src: GUESS (confidence: low) [0x004fe020]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline Elem_004fe020* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            Elem_004fe020* pBlock =
                (Elem_004fe020*)FireMallocAligned(uiCount * sizeof(Elem_004fe020), 16, g_szFile_00a16da8, 0x4f5, 0x35, 0);
            m_uiMax = uiCount;
            return pBlock;
        }
        return 0;
    }
    Elem_004fe020* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_004fdd10
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x004fdd10]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& kElement)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kElement);
        ++this->m_uiCurrSize;
        return this->m_uiCurrSize - 1;
    }
};

// src: GUESS (confidence: low)
class Lists_004fe720
{
public:
    // src: GUESS (confidence: low) [0x004fe720]
    int Add(unsigned int uiCount);

    // Pointers to the lists.
    // src: GUESS (confidence: low)
    FFastVector<Elem_004fdd10, true, 0x35, 0> m_kLists;
    char m_pad0c[0x6c - 0x0c];
    // src: GUESS (confidence: low)
    unsigned int m_uiTotal;  // +0x6c
};

int Lists_004fe720::Add(unsigned int uiCount)
{
    Vector_004fe020* pList = new (1, g_szFile_00953728, 0x3aa, 0x35, 0) Vector_004fe020(uiCount);
    pList->SetSize(uiCount);
    m_kLists.push_back(reinterpret_cast<const Elem_004fdd10&>(pList));
    m_uiTotal += uiCount;
    return m_kLists.m_uiCurrSize - 1;
}
