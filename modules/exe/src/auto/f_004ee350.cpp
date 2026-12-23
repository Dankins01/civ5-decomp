// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The index of the grid cell that holds a position. A position outside the grid counts as in the nearest cell.
#include <xmmintrin.h>

// Floors with the SSE conversion, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToInt_004ee350(float f)
{
    return _mm_cvttss_si32(_mm_load_ss(&f));
}

#define MIN_OF(a, b) (((a) < (b)) ? (a) : (b))
#define MAX_OF(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
struct Vector2_004ee350
{
    Vector2_004ee350(float fX, float fY) : x(fX), y(fY) {}
    Vector2_004ee350(const Vector2_004ee350& o) : x(o.x), y(o.y) {}
    Vector2_004ee350 operator-() const { return Vector2_004ee350(-x, -y); }
    // Takes a copy, and subtracts by adding the negated operand, as the engine's vector type does.
    Vector2_004ee350 operator+(Vector2_004ee350 o) const
    {
        return Vector2_004ee350(o.x + x, o.y + y);
    }
    Vector2_004ee350 operator-(const Vector2_004ee350& o) const { return *this + -o; }
    Vector2_004ee350 operator*(const Vector2_004ee350& o) const { Vector2_004ee350 k = o; k.x *= x; k.y *= y; return k; }
    float x, y;
};

// src: GUESS (confidence: low)
class Grid_004ee350
{
public:
    // src: GUESS (confidence: low) [0x004ee350]
    int GetCellAt(Vector2_004ee350 kPosition) const;

private:
    // src: GUESS (confidence: low)
    Vector2_004ee350 m_kOrigin;  // +0x00
    float m_af08[2];
    // src: GUESS (confidence: low)
    Vector2_004ee350 m_kCellsPerUnit;  // +0x10
    int m_i18;
    // src: GUESS (confidence: low)
    int m_iWidth;   // +0x1c
    // src: GUESS (confidence: low)
    int m_iHeight;  // +0x20
};

int Grid_004ee350::GetCellAt(Vector2_004ee350 kPosition) const
{
    const Vector2_004ee350 kScale = m_kCellsPerUnit;
    kPosition = (kPosition - m_kOrigin) * kScale;
    int iX = ToInt_004ee350(kPosition.x);
    int iY = ToInt_004ee350(kPosition.y);
    iX = MAX_OF(0, MIN_OF(m_iWidth - 1, iX));
    iY = MAX_OF(0, MIN_OF(m_iHeight - 1, iY));
    return iY * m_iWidth + iX;
}
