// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc
// Changes the size of a list of points; new ones are copies of the given one.
#include <new>
// src: GUESS (confidence: low)
struct Elem_005721c0
{
    // src: GUESS (confidence: low)
    Elem_005721c0(const Elem_005721c0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x005721c0]
    void GrowSize(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class Points_00573160 : public FFastVector<Elem_005721c0, true, 46, 0>
{
public:
    // src: GUESS (confidence: low) [0x00573160]
    void Resize(const Elem_005721c0& kValue, unsigned int uiMore);
};

// src: GUESS (confidence: low) [0x00573160]
void Points_00573160::Resize(const Elem_005721c0& kValue, unsigned int uiMore)
{
    uiMore += m_uiCurrSize;
    if (uiMore > m_uiCurrMaxSize)
        GrowSize(uiMore);
    for (unsigned int ui = m_uiCurrSize; ui < uiMore; ++ui)
        new (m_pData + ui) Elem_005721c0(kValue);
    m_uiCurrSize = uiMore;
}
