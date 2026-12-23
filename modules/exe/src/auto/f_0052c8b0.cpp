// c5d-cflags: -/GL -/EHsc
#include <string.h>
#include <new>
struct TempHeapAllocator_0052c8b0;
template <class T, bool bPODType> class BaseVector
{
public:
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    void SetSize(unsigned int uiFit);
    T* Alloc(unsigned int uiCount);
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
struct PartA_0052c8b0 {
    PartA_0052c8b0(const PartA_0052c8b0& kOther);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PartB_0052c8b0 {
    PartB_0052c8b0(const PartB_0052c8b0& kOther);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PartC_0052c8b0 {
    PartC_0052c8b0(const PartC_0052c8b0& kOther);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0052c8b0
{
    PartA_0052c8b0 m_kPart0;  // src: GUESS (confidence: low)
    PartB_0052c8b0 m_kPart1;  // src: GUESS (confidence: low)
    PartC_0052c8b0 m_kPart2;  // src: GUESS (confidence: low)
    PartA_0052c8b0 m_kPart3;  // src: GUESS (confidence: low)
};
template void FFastVector<Elem_0052c8b0, false, 0x1d, 0, TempHeapAllocator_0052c8b0>::SetSize(unsigned int);
