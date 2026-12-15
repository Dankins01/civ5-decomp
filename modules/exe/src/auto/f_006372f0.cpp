// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Nudges a vector by a random amount in a random direction: two random angles build an X then
// Z rotation, and the vector moves along the rotated Z axis by a random fraction of the given
// length. Nothing happens when the length is zero.

// src: SDK
struct D3DXVECTOR3
{
    float x, y, z;
    D3DXVECTOR3() {}
    D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    D3DXVECTOR3& operator+=(const D3DXVECTOR3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    D3DXVECTOR3 operator*(float f) const { return D3DXVECTOR3(x * f, y * f, z * f); }
};

// src: SDK
struct D3DXMATRIX
{
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

extern "C"
{
// src: SDK [0x0080e7de]
D3DXMATRIX* __stdcall D3DXMatrixRotationX(D3DXMATRIX* pOut, float fAngle);
// src: SDK [0x0080e736]
D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float fAngle);
// src: SDK [0x0080e73c]
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
}

// The engine's float zero (an existing name, kept as it is).
// src: GUESS (confidence: low) [0x00a1bc68]
extern float g_minPositive_00a0b4ec;

// The same seeded generator as RandomGenerator_004603a0, with its draw written inline.
// src: GUESS (confidence: low)
struct Random_006372f0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiSeed;      // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCalls;     // +0x04
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiModulus;   // +0x0c
    // src: GUESS (confidence: low)
    double m_dScale;            // +0x10

    // src: GUESS (confidence: low)
    float NextUnit()
    {
        ++m_uiCalls;
        m_uiSeed = m_uiSeed * 214013 + 2531011;
        if (m_uiModulus > 0)
            m_uiSeed %= m_uiModulus;
        return (float)((double)m_uiSeed * m_dScale);
    }
};

// src: GUESS (confidence: low)
class Jitter_006372f0
{
public:
    void Apply(D3DXVECTOR3* pVector, float fLength);

    unsigned char m_pad00[8];
    // src: GUESS (confidence: low)
    Random_006372f0 m_kRandom;  // +0x08
};

// src: GUESS (confidence: low) [0x006372f0]
void Jitter_006372f0::Apply(D3DXVECTOR3* pVector, float fLength)
{
    if (fLength != g_minPositive_00a0b4ec)
    {
        D3DXMATRIX kPitch;
        D3DXMATRIX kRoll;
        D3DXMATRIX kRotation;
        D3DXMatrixRotationX(&kPitch, m_kRandom.NextUnit() * 6.2831855f);
        D3DXMatrixRotationZ(&kRoll, m_kRandom.NextUnit() * 6.2831855f);
        D3DXMatrixMultiply(&kRotation, &kPitch, &kRoll);
        *pVector += D3DXVECTOR3(kRotation._31, kRotation._32, kRotation._33) * (m_kRandom.NextUnit() * fLength);
    }
}
