// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The direction halfway between two directions that meet in a corner; for two that are the same, straight back.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0054a440
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440(const Vec2_0054a440& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 operator+(const Vec2_0054a440& k) const { return Vec2_0054a440(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 operator-(const Vec2_0054a440& k) const { return Vec2_0054a440(x - k.x, y - k.y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 operator*(float f) const { return Vec2_0054a440(x * f, y * f); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440& operator*=(float f)
    {
        x *= f;
        y *= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 GetRight() const { return Vec2_0054a440(y, -x); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 GetLeft() const { return Vec2_0054a440(-y, x); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 operator-() const { return Vec2_0054a440(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline float Dot(Vec2_0054a440 k) const { return x * k.x + y * k.y; }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 operator/(float f) const { return Vec2_0054a440(x / f, y / f); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440& operator/=(float f)
    {
        x /= f;
        y /= f;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline float Length() const { return sqrtf(x * x + y * y); }
    // src: GUESS (confidence: low)
    __forceinline Vec2_0054a440 Normalized() const
    {
        float fLength = Length();
        Vec2_0054a440 k(x, y);
        k /= fLength;
        return k;
    }

    float x;
    float y;
};

// src: GUESS (confidence: low) [0x0054a440]
Vec2_0054a440 GetCornerDirection_0054a440(const Vec2_0054a440& kFrom, const Vec2_0054a440& kTo)
{
    Vec2_0054a440 kA;
    Vec2_0054a440 kB;
    kA = kFrom.Normalized();
    kB = kTo.Normalized();
    Vec2_0054a440 kSide = kA.GetRight() + kB.GetLeft();
    Vec2_0054a440 kResult = kSide.Normalized();
    if (kA.Dot(kB) > 0.9999f)
        kResult = kA * -1.0f;
    return Vec2_0054a440(kResult.x, kResult.y);
}
