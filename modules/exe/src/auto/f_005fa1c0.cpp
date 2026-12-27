// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Starts a square of 32 by 32 cells over: places a lattice of points that stands at 45 degrees over it, and keeps
// each point that lies inside in the list of its cell.
#include <math.h>
#include <xmmintrin.h>

// FFastVector.h: the members and the out-of-line push_back.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void clear() { this->m_uiCurrSize = 0; }
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones through a free list.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK [0x005fa130]
    unsigned int Alloc(const T& x);
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// src: GUESS (confidence: low)
inline int ToInt_005fa1c0(float f)
{
    return _mm_cvttss_si32(_mm_load_ss(&f));
}

// src: GUESS (confidence: low)
inline int ClampCell_005fa1c0(int i)
{
    i = 0 > i ? 0 : i;
    return i > 31 ? 31 : i;
}

// src: GUESS (confidence: low)
struct Vector2_005fa1c0
{
    // src: GUESS (confidence: low)
    Vector2_005fa1c0() {}
    // src: GUESS (confidence: low)
    Vector2_005fa1c0(const Vector2_005fa1c0& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    Vector2_005fa1c0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vector2_005fa1c0 operator+(Vector2_005fa1c0 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    // src: GUESS (confidence: low)
    Vector2_005fa1c0 operator*(float f) const { return Vector2_005fa1c0(x * f, y * f); }
    // src: GUESS (confidence: low)
    Vector2_005fa1c0 operator/(float f) const { return Vector2_005fa1c0(x / f, y / f); }
    // src: GUESS (confidence: low)
    float GetLength() const { return (float)sqrt(x * x + y * y); }

    float x;
    float y;
};

// One point (the element of f_005fa130.cpp): where it is, how it moves, and the next one in its cell.
// src: GUESS (confidence: low)
struct Elem_005f9fd0
{
    // src: GUESS (confidence: low)
    Elem_005f9fd0() : m_kMove(0.0f, 0.0f), m_usNext(0xffff) {}

    int m_i00;
    int m_i04;
    Vector2_005fa1c0 m_kPlace;  // +0x08, src: GUESS (confidence: low)
    int m_i10;
    int m_i14;
    Vector2_005fa1c0 m_kMove;  // +0x18, src: GUESS (confidence: low)
    unsigned short m_usNext;  // +0x20, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Area_005fa1c0
{
    Vector2_005fa1c0 m_kCorner;  // src: GUESS (confidence: low)
    int m_ai08[2];
};

// src: GUESS (confidence: low)
class Field_005fa1c0
{
public:
    // src: GUESS (confidence: low)
    void ClearCells()
    {
        for (int i = 0; i < 0x400; ++i)
            m_ausFirst[i] = 0xffff;
    }
    // src: GUESS (confidence: low)
    unsigned short& GetFirst(const int& iX, const int& iY)
    {
        return m_ausFirst[ClampCell_005fa1c0(iX) + ClampCell_005fa1c0(iY) * 32];
    }
    // src: GUESS (confidence: low) [0x005fa1c0]
    void Start(const Area_005fa1c0& kArea, int iKind);

    Area_005fa1c0 m_kArea;  // src: GUESS (confidence: low)
    int m_ai10[8];
    int m_iKind;  // +0x30, src: GUESS (confidence: low)
    unsigned short m_ausFirst[0x400];  // +0x34, src: GUESS (confidence: low)
    char m_ac834[0x4000];
    FFastAllocator<Elem_005f9fd0, true, 0x2f, 0> m_kPoints;  // +0x4834, src: GUESS (confidence: low)
    float m_fSpacing;  // +0x4848, src: GUESS (confidence: low)
};

void Field_005fa1c0::Start(const Area_005fa1c0& kArea, int iKind)
{
    m_kPoints.clear();
    m_iKind = iKind;
    m_kArea = kArea;
    Elem_005f9fd0 kPoint;
    ClearCells();
    const Vector2_005fa1c0 kSize(128.0f, 128.0f);
    const float fLength = kSize.GetLength();
    const Vector2_005fa1c0 kPer(1.0f / m_fSpacing, 1.0f / m_fSpacing);
    const int iRows = ToInt_005fa1c0(kPer.x * fLength);
    const int iColumns = ToInt_005fa1c0(kPer.y * fLength);
    const Vector2_005fa1c0 kRow = kSize / (float)iRows;
    const Vector2_005fa1c0 kColumn = Vector2_005fa1c0(kSize.x, -kSize.y) * (1.0f / iColumns);
    for (int iRow = 0; iRow < iRows; ++iRow)
    {
        for (int iColumn = 0; iColumn < iColumns; ++iColumn)
        {
            const Vector2_005fa1c0 kStep = kColumn * (float)iColumn;
            Vector2_005fa1c0 kStart = kRow * (float)iRow + Vector2_005fa1c0(-64.0f, 64.0f);
            const Vector2_005fa1c0 kAt(kStart.x + kStep.x, kStart.y + kStep.y);
            const int iX = ToInt_005fa1c0(kAt.x * 0.25f);
            const int iY = ToInt_005fa1c0(kAt.y * 0.25f);
            if (iX >= 0 && iY >= 0 && iX < 32 && iY < 32)
            {
                unsigned short& usFirst = GetFirst(iX, iY);
                kPoint.m_usNext = usFirst;
                Vector2_005fa1c0 kPlace(kArea.m_kCorner.x, kArea.m_kCorner.y);
                kPlace.x += kAt.x;
                kPlace.y += kAt.y;
                kPoint.m_kPlace = kPlace;
                usFirst = (unsigned short)m_kPoints.Alloc(kPoint);
            }
        }
    }
}
