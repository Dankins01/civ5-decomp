// c5d-cflags: -/EHsc -/GL
// FireWorks FFastVector::GrowSize for elements that hold four vectors themselves (pool 0x2b, tag 0x10b, temp-heap
// allocator): doubles the capacity (starting from 1) until the requested size fits, copies the elements into the new block
// and frees the old one. If the allocation fails, the capacity is put back.
#include <new>

// The temp-heap allocator policy of f_00529730.cpp; only its name is needed here.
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
    FFastVector(const FFastVector& RHS);
    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOldMax = this->m_uiCurrMaxSize;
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
        if (pBlock)
        {
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
        }
        else
        {
            this->m_uiCurrMaxSize = uiOldMax;
        }
    }
    // src: SDK
    T* Alloc(unsigned int uiCount);
    // src: SDK
    void Free(T* pElements, unsigned int uiCount);
};
struct Elem_00529730;
struct Elem_005296e0;
struct Elem_0051b120;
// src: GUESS (confidence: low)
struct Elem_0052b230
{
    FFastVector<Elem_00529730, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0> m_kFirst;   // src: GUESS (confidence: low)
    FFastVector<Elem_005296e0, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0> m_kSecond;  // src: GUESS (confidence: low)
    FFastVector<Elem_0051b120, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0> m_kThird;   // src: GUESS (confidence: low)
    FFastVector<Elem_00529730, true, 0x2b, 0x10b, TempHeapAllocator_0050cdf0> m_kFourth;  // src: GUESS (confidence: low)
};
// src: SDK [0x0052b230]
template void FFastVector<Elem_0052b230, false, 0x2b, 0x10b, TempHeapAllocator_0050cdf0>::GrowSize(unsigned int);
