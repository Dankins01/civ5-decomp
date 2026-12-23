// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Does the line between two points touch the rectangle?
// src: GUESS (confidence: low)
struct Vector2_00539980
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Rect_00539980
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980 GetCorner0() const
    {
        Vector2_00539980 k;
        k.m_fX = m_kMin.m_fX;
        k.m_fY = m_kMin.m_fY;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980 GetCorner1() const
    {
        Vector2_00539980 k;
        k.m_fX = m_kMax.m_fX;
        k.m_fY = m_kMin.m_fY;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980 GetCorner2() const
    {
        Vector2_00539980 k;
        k.m_fX = m_kMax.m_fX;
        k.m_fY = m_kMax.m_fY;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector2_00539980 GetCorner3() const
    {
        Vector2_00539980 k;
        k.m_fX = m_kMin.m_fX;
        k.m_fY = m_kMax.m_fY;
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline bool Contains(const Vector2_00539980& k, float fLeft) const { return k.m_fX >= fLeft && m_kMax.m_fX >= k.m_fX && k.m_fY >= m_kMin.m_fY && m_kMax.m_fY >= k.m_fY; }
    // src: GUESS (confidence: low)
    __forceinline static Vector2_00539980 Make(float fX, float fY)
    {
        Vector2_00539980 k;
        k.m_fX = fX;
        k.m_fY = fY;
        return k;
    }

    Vector2_00539980 m_kMin;
    float m_fMinZ;
    Vector2_00539980 m_kMax;
};
// Where do two lines cross?
// src: GUESS (confidence: low) [0x00835890]
bool GetCrossing_00539980(Vector2_00539980* pkOut, const Vector2_00539980& kFrom, const Vector2_00539980& kTo, const Vector2_00539980& kFrom2, const Vector2_00539980& kTo2);
// src: GUESS (confidence: low)
class Area_00539980
{
public:
    // src: GUESS (confidence: low) [0x00539980]
    bool Touches(const Vector2_00539980& kFrom, const Vector2_00539980& kTo);

    char m_ac000[0x10c];
    Rect_00539980 m_kRect;  // +0x10c
};

bool Area_00539980::Touches(const Vector2_00539980& kFrom, const Vector2_00539980& kTo)
{
    float fLeft = m_kRect.m_kMin.m_fX;
    if (m_kRect.Contains(kFrom, fLeft))
        return true;
    if (m_kRect.Contains(kTo, fLeft))
        return true;
    Vector2_00539980 akCorners[4];
    akCorners[0] = m_kRect.GetCorner0();
    akCorners[1] = m_kRect.GetCorner1();
    akCorners[2] = m_kRect.GetCorner2();
    akCorners[3] = Rect_00539980::Make(fLeft, m_kRect.m_kMax.m_fY);
    Vector2_00539980 kCrossing;
    if (GetCrossing_00539980(&kCrossing, kFrom, kTo, akCorners[0], akCorners[1])
        || GetCrossing_00539980(&kCrossing, kFrom, kTo, akCorners[1], akCorners[2])
        || GetCrossing_00539980(&kCrossing, kFrom, kTo, akCorners[2], akCorners[3])
        || GetCrossing_00539980(&kCrossing, kFrom, kTo, akCorners[3], akCorners[0]))
        return true;
    return false;
}
