// FireWorks FStaticVector::FStaticVector(const FStaticVector&) for the 0x1c-byte elements of
// f_005a2290.cpp (not plain data) with room for 2 in the vector itself, pool 0x34, tag 0: takes
// the other vector's sizes, gets a store of its capacity (the built-in buffer while that is
// enough) and copies its elements (BaseVector::Copy, f_005a2290.cpp).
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
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // src: SDK
    void Copy(const BaseVector& kOther);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector(const FStaticVector& kOther)
    {
        this->m_uiCurrSize = kOther.m_uiCurrSize;
        this->m_uiCurrMaxSize = kOther.m_uiCurrMaxSize;
        this->m_pData = Alloc(kOther.m_uiCurrMaxSize);
        this->Copy(kOther);
    }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        T* pBlock;
        if (uiCount > L)
        {
            pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 793,
                                           AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
        }
        else
        {
            pBlock = (T*)m_aData;
            this->m_uiCurrMaxSize = L;
        }
        return pBlock;
    }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// Declared as in f_0059e560.cpp.
// src: GUESS (confidence: low)
struct Elem_0059e560
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// Declared as in f_005a2290.cpp.
// src: GUESS (confidence: low)
struct Elem_005a2290
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kValues;   // +0x04
};

// Built in f_005a2290.cpp.
// src: SDK [0x005a2290]
template <> void BaseVector<Elem_005a2290, false>::Copy(const BaseVector<Elem_005a2290, false>&);

// src: SDK [0x005a3380]
template FStaticVector<Elem_005a2290, 2, false, 0x34, 0>::FStaticVector(const FStaticVector<Elem_005a2290, 2, false, 0x34, 0>&);
