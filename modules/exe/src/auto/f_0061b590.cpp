// c5d-cflags: -/EHsc -/GL
// FireWorks FStaticVector::GrowSize for the 0x318-byte entries of f_0061c430.cpp (a list of their own and two numbers)
// with room for 17 in the vector itself, pool 0, tag 0: doubles the capacity until the requested index fits (or takes it
// exactly on overflow), copy-constructs the elements into the new store (the built-in buffer while they fit there),
// destroys the old ones and frees the old block if it was on the heap.
#include <string.h>
#include <new>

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
protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

public:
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
    FStaticVector(const FStaticVector& kOther); // [0x00619050 for Elem_00619050, 0x40]

    // src: SDK
    ~FStaticVector(); // [0x00626f80 for Elem_00619050, 0x40]

    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        if (this->m_uiCurrMaxSize == 0)
            this->m_uiCurrMaxSize = 1;
        while (uiFit >= this->m_uiCurrMaxSize)
        {
            const unsigned int uiDoubled = this->m_uiCurrMaxSize << 1;
            if (uiDoubled < this->m_uiCurrMaxSize)
            {
                this->m_uiCurrMaxSize = uiFit;
                break;
            }
            this->m_uiCurrMaxSize = uiDoubled;
        }

        T* pBlock = Alloc(this->m_uiCurrMaxSize);
        for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
            new ((void*)&pBlock[i]) T(this->m_pData[i]);
        Free(this->m_pData, this->m_uiCurrSize);
        this->m_pData = pBlock;
        m_bIsResized = true;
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
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00619050
{
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0061c430
{
    FStaticVector<Elem_00619050, 0x40, true, 0, 0> m_kElems;  // src: GUESS (confidence: low)
    float m_f310;  // src: GUESS (confidence: low)
    float m_f314;  // src: GUESS (confidence: low)
};

// src: SDK [0x0061b590]
template void FStaticVector<Entry_0061c430, 17, false, 0, 0>::GrowSize(unsigned int);
