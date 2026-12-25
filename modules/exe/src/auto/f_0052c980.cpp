// c5d-cflags: -/GL -/EHsc
// FFastVector::GrowSize for 36-byte elements made of three vectors, on the temp heap.
#include <new>

// src: GUESS (confidence: low)
struct TempHeapAllocator_0052c980;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC> class FFastVector
{
public:
    // src: SDK [0x0052c980]
    void GrowSize(unsigned int uiFit);
    // src: SDK [0x0051b1e0]
    T* Alloc(unsigned int uiCount);
    // src: SDK [0x0051fb60]
    void Free(T* pElements, unsigned int uiCount);
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
void FFastVector<T, bPODType, AllocPool, nSubID, FAST_VEC_ALLOC>::GrowSize(unsigned int uiFit)
{
    unsigned int uiOldMax = m_uiCurrMaxSize;
    if (m_uiCurrMaxSize == 0)
        m_uiCurrMaxSize = 1;
    while (uiFit >= m_uiCurrMaxSize)
    {
        unsigned int uiDoubled = m_uiCurrMaxSize * 2;
        if (uiDoubled < m_uiCurrMaxSize)
        {
            m_uiCurrMaxSize = uiFit;
            break;
        }
        m_uiCurrMaxSize = uiDoubled;
    }
    T* pBlock = Alloc(m_uiCurrMaxSize);
    if (pBlock)
    {
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            new ((void*)&pBlock[i]) T(m_pData[i]);
        Free(m_pData, m_uiCurrSize);
        m_pData = pBlock;
    }
    else
    {
        m_uiCurrMaxSize = uiOldMax;
    }
}
// src: GUESS (confidence: low)
struct PartA_0052c980
{
    // src: GUESS (confidence: low) [0x005298e0]
    PartA_0052c980(const PartA_0052c980& kOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct PartB_0052c980
{
    // src: GUESS (confidence: low) [0x00529f30]
    PartB_0052c980(const PartB_0052c980& kOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct PartC_0052c980
{
    // src: GUESS (confidence: low) [0x00529820]
    PartC_0052c980(const PartC_0052c980& kOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Elem_0052c980
{
    PartA_0052c980 m_kPart0;  // src: GUESS (confidence: low)
    PartB_0052c980 m_kPart1;  // src: GUESS (confidence: low)
    PartC_0052c980 m_kPart2;  // src: GUESS (confidence: low)
};
template void FFastVector<Elem_0052c980, false, 0x2b, 0x10b, TempHeapAllocator_0052c980>::GrowSize(unsigned int);
