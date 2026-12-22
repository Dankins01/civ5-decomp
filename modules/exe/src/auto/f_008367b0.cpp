// c5d-cflags: -/GL -/EHsc
// FireWorks FFastVector::SetSize for 48-byte elements with a list inside, in pool 0x1d, with the temp-heap allocator:
// moves the elements into a block of exactly the given size (none for 0) and frees the old block.
#include <string.h>
#include <new>

// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    T* Alloc(unsigned int uiCount);

    // src: SDK
    void Free(T* pElements, unsigned int uiCount);
};

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::SetSize(unsigned int uiFit)
{
    unsigned int uiOld = this->m_uiCurrSize;
    this->m_uiCurrSize = this->m_uiCurrSize < uiFit ? this->m_uiCurrSize : uiFit;
    T* pNew = 0;
    if (uiFit > 0)
    {
        pNew = Alloc(uiFit);
        if (pNew)
        {
            if (bPODType)
                memcpy((void*)pNew, (void*)this->m_pData, sizeof(T) * this->m_uiCurrSize);
            else
            {
                for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                    new ((void*)&pNew[i]) T(this->m_pData[i]);
            }
            this->m_uiCurrMaxSize = uiFit;
        }
        else
        {
            this->m_uiCurrSize = uiOld;
            return;
        }
    }
    else
    {
        this->m_uiCurrMaxSize = 0;
    }
    Free(this->m_pData, uiOld);
    this->m_pData = pNew;
}

// src: GUESS (confidence: low)
struct Elem_008367b0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_008367b0(const Elem_008367b0& kOther) : m_04(0), m_08(0) { Copy(kOther); }
    // src: GUESS (confidence: low) [0x004da420]
    void Copy(const Elem_008367b0& kOther);

    int m_00;
    int m_04;        // src: GUESS (confidence: low)
    int m_08;        // src: GUESS (confidence: low)
    int m_ai0c[9];
};

// src: SDK [0x008367b0]
template void FFastVector<Elem_008367b0, false, 0x1d, 0, TempHeapAllocator_0050cdf0>::SetSize(unsigned int);
