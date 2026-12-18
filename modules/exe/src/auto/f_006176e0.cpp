// FireWorks FStaticVector::FStaticVector(const FStaticVector&) for Element_00617600 (44 bytes,
// not plain data) with room for 16 in the vector itself, pool 0x35, tag 0: takes the other
// vector's sizes, gets a store of its capacity (the built-in buffer while that is enough) and
// copies its elements with BaseVector::Copy (f_00617600.cpp).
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

    // Out of line here (f_00617600.cpp).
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

// Declared the same way in f_00617600.cpp.
// src: GUESS (confidence: low)
struct Vector3_00617600
{
    Vector3_00617600(const Vector3_00617600& o) : x(o.x), y(o.y), z(o.z) {}
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Element_00617600
{
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kA;          // +0x00
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kB;          // +0x0c
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kC;          // +0x18
    // src: GUESS (confidence: low)
    int m_i24;                      // +0x24
    // src: GUESS (confidence: low)
    int m_i28;                      // +0x28
};

// src: SDK [0x006176e0]
template FStaticVector<Element_00617600, 16, false, 0x35, 0>::FStaticVector(const FStaticVector<Element_00617600, 16, false, 0x35, 0>&);
