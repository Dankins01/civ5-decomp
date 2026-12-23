// c5d-cflags: -/EHsc -/GL
// FireWorks FStaticVector::SetSize for 0x1c-byte elements that hold a small vector themselves (2 fit in the
// vector itself, pool 0x34): moves the elements to a bigger store by copying them one by one.
#include <new>

void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

template <class T, bool bPODType> class BaseVector // src: SDK
{
public:
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct Elem_005a2290;
// src: GUESS (confidence: low)
struct Record_0059ea00;
// src: GUESS (confidence: low)
struct RecordVector_0059ea00
{
    // src: GUESS (confidence: low) [0x0059ea00]
    void DestroyRange(Record_0059ea00* pRecords, unsigned int uiCount);
};
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType> // src: SDK
{
public:
    // src: GUESS (confidence: low)
    FStaticVector(const FStaticVector& kOther);
    // src: GUESS (confidence: low)
    T* Alloc(unsigned int uiCount);
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiFit)
    {
        if (uiFit > this->m_uiCurrMaxSize)
        {
            this->m_uiCurrMaxSize = uiFit;
            T* pBlock = Alloc(uiFit);
            for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
                new ((void*)&pBlock[i]) T(this->m_pData[i]);
            Free(this->m_pData, this->m_uiCurrSize);
            this->m_pData = pBlock;
            m_bIsResized = true;
        }
    }
    // src: GUESS (confidence: low)
    void Free(T* pElements, unsigned int uiCount)
    {
        ((RecordVector_0059ea00*)this)->DestroyRange((Record_0059ea00*)pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }
    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    // src: GUESS (confidence: low)
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0059e560
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};
// src: GUESS (confidence: low)
struct Elem_005a2290
{
    // src: GUESS (confidence: low)
    Elem_005a2290(const Elem_005a2290& kOther) : m_i00(kOther.m_i00), m_kItems(kOther.m_kItems) {}
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kItems;
};

template void FStaticVector<Elem_005a2290, 2, false, 0x34, 0>::SetSize(unsigned int); // src: SDK [0x0059eb80]
