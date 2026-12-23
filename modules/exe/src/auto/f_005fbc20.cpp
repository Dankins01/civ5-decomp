// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets up a coarse view of the map that is turned by 45 degrees: the turn, the map's size and corner, and an empty table of cells.
#include <math.h>

// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fDefaultLeft_0055bbf0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fDefaultTop_0055bbf0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fDefaultRight_0055bbf0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fDefaultBottom_0055bbf0;

// src: GUESS (confidence: low)
struct Vector2_005fbc20
{
    Vector2_005fbc20() {}
    Vector2_005fbc20(float fX, float fY) : x(fX), y(fY) {}
    // Subtracts by adding the negated operand, as the engine's vector type does.
    Vector2_005fbc20 operator-() const { return Vector2_005fbc20(-x, -y); }
    Vector2_005fbc20 operator-(const Vector2_005fbc20& o) const
    {
        Vector2_005fbc20 k = -o;
        return Vector2_005fbc20(x + k.x, y + k.y);
    }
    void Set(float fX, float fY) { x = fX; y = fY; }
    float x, y;
};

// src: GUESS (confidence: low)
struct Matrix2_005fbc20
{
    Matrix2_005fbc20() {}
    // A turn by an angle.
    // src: GUESS (confidence: low)
    Matrix2_005fbc20(float fAngle)
    {
        m_kX.x = (float)cos(fAngle);
        m_kY.y = m_kX.x;
        m_kY.x = (float)sin(fAngle);
        m_kX.y = -m_kY.x;
    }
    // src: GUESS (confidence: low)
    Vector2_005fbc20 m_kX;
    // src: GUESS (confidence: low)
    Vector2_005fbc20 m_kY;
};

// src: GUESS (confidence: low)
class TurnedMap_005fbc20
{
public:
    // src: GUESS (confidence: low) [0x005fbc20]
    void Reset();

private:
    // src: GUESS (confidence: low)
    float m_af00[4];
    // src: GUESS (confidence: low)
    Matrix2_005fbc20 m_kTurn;  // +0x10
    // src: GUESS (confidence: low)
    Vector2_005fbc20 m_kSize;  // +0x20
    // src: GUESS (confidence: low)
    Vector2_005fbc20 m_kCorner;  // +0x28
    char m_pad30[0x834 - 0x30];
    // src: GUESS (confidence: low)
    bool m_aabUsed[128][128];  // +0x834
};

void TurnedMap_005fbc20::Reset()
{
    const float fAngle = 0.78539819f;
    const Matrix2_005fbc20 kTurn(fAngle);
    m_kTurn = kTurn;
    m_kSize = Vector2_005fbc20(g_fDefaultTop_0055bbf0, g_fDefaultBottom_0055bbf0)
        - Vector2_005fbc20(g_fDefaultLeft_0055bbf0, g_fDefaultRight_0055bbf0);
    m_kCorner.Set(g_fDefaultLeft_0055bbf0, g_fDefaultTop_0055bbf0);
    m_af00[0] = 0.0f;
    m_af00[1] = 0.0f;
    m_af00[2] = 0.0f;
    m_af00[3] = 0.0f;
    for (int iX = 0; iX < 128; ++iX)
        for (int iY = 0; iY < 128; ++iY)
            m_aabUsed[iY][iX] = false;
}
