// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The length of a path measured with central differences: for every point from the third
// on, half the distance between it and the point two before it, summed. Paths of fewer than
// three points have length 0.
#include <math.h>

// A 2D vector written the way the engine's FGXVector2 compiles: negation copies the vector
// and flips each component, and the dot product goes through a component-wise product.
// src: GUESS (confidence: low)
struct Vec2_0065fcc0
{
    float x, y;

    Vec2_0065fcc0() {}
    Vec2_0065fcc0(float fX, float fY) : x(fX), y(fY) {}
    Vec2_0065fcc0(const Vec2_0065fcc0& o) : x(o.x), y(o.y) {}

    Vec2_0065fcc0 operator-() const
    {
        Vec2_0065fcc0 r(*this);
        r.x = -r.x;
        r.y = -r.y;
        return r;
    }
    Vec2_0065fcc0 operator+(const Vec2_0065fcc0& o) const { return Vec2_0065fcc0(x + o.x, y + o.y); }
    Vec2_0065fcc0 operator*(float f) const { return Vec2_0065fcc0(x * f, y * f); }
    Vec2_0065fcc0 operator*(const Vec2_0065fcc0& o) const { return Vec2_0065fcc0(x * o.x, y * o.y); }

    float Length() const
    {
        Vec2_0065fcc0 kSquared = *this * *this;
        return (float)sqrt(kSquared.x + kSquared.y);
    }
};

// src: GUESS (confidence: low) [0x0065fcc0]
float GetPathLength_0065fcc0(const Vec2_0065fcc0* pBegin, const Vec2_0065fcc0* pEnd)
{
    if (pBegin == pEnd)
        return 0.0f;
    float fTotal = 0.0f;
    const Vec2_0065fcc0* pPrev = pBegin;
    const Vec2_0065fcc0* pMid = pBegin + 1;
    if (pMid == pEnd)
        return fTotal;
    const Vec2_0065fcc0* p = pMid + 1;
    if (p == pEnd)
        return fTotal;
    for (; p != pEnd; ++p, ++pMid, ++pPrev)
        fTotal += ((*pPrev + -*p) * 0.5f).Length();
    return fTotal;
}
