// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FStaticVector for 0x2c-byte elements copied member by member (16 fit in the vector itself, pool
// 0x35): puts a number of copies of one element at the end.
#include <new>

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
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x006190d0]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low) [0x006196f0]
    void push_back_copies(const T& kElement, unsigned int uiCount);

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_006190d0
{
    // src: GUESS (confidence: low)
    Elem_006190d0(const Elem_006190d0& kOther)
        : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_f0c(kOther.m_f0c), m_f10(kOther.m_f10), m_f14(kOther.m_f14), m_f18(kOther.m_f18), m_f1c(kOther.m_f1c), m_f20(kOther.m_f20), m_i24(kOther.m_i24), m_i28(kOther.m_i28)
    {
    }
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
};

template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
void FStaticVector<T, L, bPODType, AllocPool, nSubID>::push_back_copies(const T& kElement, unsigned int uiCount)
{
    m_bIsResized = false;
    uiCount += this->m_uiCurrSize;
    if (uiCount > this->m_uiCurrMaxSize)
        GrowSize(uiCount);
    for (unsigned int i = this->m_uiCurrSize; i < uiCount; ++i)
        new ((void*)&this->m_pData[i]) T(kElement);
    this->m_uiCurrSize = uiCount;
}

// src: GUESS (confidence: low) [0x006196f0]
template void FStaticVector<Elem_006190d0, 16, false, 0x35, 0>::push_back_copies(const Elem_006190d0&, unsigned int);
