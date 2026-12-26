// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Rounds a path off: every line becomes the two points at a third and two thirds of it.
// src: GUESS (confidence: low)
struct Elem_0060bb70
{
    // src: GUESS (confidence: low)
    Elem_0060bb70(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Elem_0060bb70(const Elem_0060bb70& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
inline Elem_0060bb70 operator*(const Elem_0060bb70& kA, float f)
{
    return Elem_0060bb70(kA.m_fX * f, kA.m_fY * f);
}
// src: GUESS (confidence: low)
inline Elem_0060bb70 operator+(const Elem_0060bb70& kA, const Elem_0060bb70& kB)
{
    return Elem_0060bb70(kA.m_fX + kB.m_fX, kA.m_fY + kB.m_fY);
}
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
    // src: GUESS (confidence: low) [0x0060bb70]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    T& operator[](unsigned int ui) { return this->m_pData[ui]; }
    // src: GUESS (confidence: low)
    void SetCount(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_0060bb70, true, 47, 0> Points_0060cbd0;

// src: GUESS (confidence: low) [0x0060cbd0]
void __stdcall RoundOff_0060cbd0(Points_0060cbd0& kPoints)
{
    unsigned int uiPoints = kPoints.size();
    kPoints.SetCount(uiPoints * 2 - 2);
    unsigned int uiTo = kPoints.size();
    for (unsigned int ui = uiPoints - 2; ui < uiPoints; --ui)
    {
        Elem_0060bb70 kFrom = kPoints[ui];
        Elem_0060bb70 kTo = kPoints[ui + 1];
        kPoints[--uiTo] = (kTo * 2.0f + kFrom) * (1.0f / 3.0f);
        kPoints[--uiTo] = (kFrom * 2.0f + kTo) * (1.0f / 3.0f);
    }
}
