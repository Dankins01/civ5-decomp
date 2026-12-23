// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
#include <new>
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    unsigned int size() const { return this->m_uiCurrSize; }
    T& operator[](unsigned int i) { return this->m_pData[i]; }
    unsigned int push_back(const T& element);
};
// src: GUESS (confidence: low)
struct Elem_0064e780
{
    Elem_0064e780(const Elem_0064e780& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c),
          m_i10(kOther.m_i10), m_i14(kOther.m_i14), m_i18(kOther.m_i18)
    {
    }
    unsigned int ALLOC_GetNext() const { return (unsigned int)m_i00; }
    void ALLOC_SetDeleted(bool bDeleted)
    {
        m_i04 = (int)(((unsigned int)m_i04 & 0x7fffffff) | (bDeleted ? 0u : 0x80000000u));
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == ms_uiAnchorNodeIndex)
        {
            uiPos = m_vec.size();
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            uiPos = m_uiFirstEmpty;
            T* pTemp = &m_vec[uiPos];
            m_uiFirstEmpty = pTemp->ALLOC_GetNext();
            pTemp->~T();
            new ((void*)pTemp) T(x);
            pTemp->ALLOC_SetDeleted(false);
        }
        m_uiSize++;
        return uiPos;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;  // src: GUESS (confidence: low)
};
template unsigned int FFastAllocator<Elem_0064e780, false, 0x2f, 0x0>::Alloc(const Elem_0064e780&);
