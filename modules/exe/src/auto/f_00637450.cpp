// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves a point by a random step: a random direction and a random length up to the given radius.
#include <math.h>

// A linear congruential generator that counts its calls and can keep its values below a limit.
// src: GUESS (confidence: low)
struct Random_00637450
{
    // src: GUESS (confidence: low)
    unsigned int Next()
    {
        m_iCalls++;
        m_uiSeed = 214013 * m_uiSeed + 2531011;
        if (m_uiLimit > 0)
            m_uiSeed = m_uiSeed % m_uiLimit;
        return m_uiSeed;
    }
    // src: GUESS (confidence: low)
    float NextPart() { return Next() * m_dScale; }

    unsigned int m_uiSeed;   // src: GUESS (confidence: low)
    int m_iCalls;            // src: GUESS (confidence: low)
    int m_i08;               // src: GUESS (confidence: low)
    unsigned int m_uiLimit;  // src: GUESS (confidence: low)
    double m_dScale;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector2_006376e0
{
    // src: GUESS (confidence: low)
    Vector2_006376e0(float x, float y) : fX(x), fY(y) {}
    // src: GUESS (confidence: low)
    Vector2_006376e0 operator*(float f) const { return Vector2_006376e0(fX * f, fY * f); }
    // src: GUESS (confidence: low)
    Vector2_006376e0& operator+=(const Vector2_006376e0& kOther)
    {
        fX += kOther.fX;
        fY += kOther.fY;
        return *this;
    }

    float fX;  // src: GUESS (confidence: low)
    float fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline Vector2_006376e0 Direction_00637450(float fAngle)
{
    return Vector2_006376e0((float)cos(fAngle), (float)-sin(fAngle));
}

// src: GUESS (confidence: low)
class Field_006376e0
{
public:
    // src: GUESS (confidence: low) [0x00637450]
    void Adjust(Vector2_006376e0* pkPoint, float fRadius);

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    Random_00637450 m_kRandom;  // src: GUESS (confidence: low)
};

void Field_006376e0::Adjust(Vector2_006376e0* pkPoint, float fRadius)
{
    if (fRadius != 0.0f)
    {
        float fAngle = m_kRandom.NextPart() * 6.2831855f;
        const Vector2_006376e0 kDirection = Direction_00637450(fAngle);
        const Vector2_006376e0 kStep = kDirection * (float)(m_kRandom.NextPart() * fRadius);
        *pkPoint += kStep;
    }
}
