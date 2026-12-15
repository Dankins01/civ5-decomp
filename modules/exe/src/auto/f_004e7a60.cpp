// c5d-cflags: -/GL
// A constructor: an axis of (1, 0, 0), a zero offset, the Unk_008363a0 block, eight slots of -1
// and an identity matrix.

// Declared the same way in f_008363a0.cpp.
// src: GUESS (confidence: low) [0x008363a0]
struct Unk_008363a0
{
    unsigned int m_arr[8];  // +0x00
    int m_f20;              // +0x20
    int m_f24;              // +0x24
    int m_f28;              // +0x28

    // src: GUESS (confidence: high) [0x008363a0]
    Unk_008363a0();
};

// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];
};

// D3DX's inline identity: every off-diagonal element in one chained assignment, then the diagonal.
// src: SDK (D3DX)
inline D3DXMATRIX* D3DXMatrixIdentity(D3DXMATRIX* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] =
    pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
    pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] =
    pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;

    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Vec3_004e7a60
{
    Vec3_004e7a60(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};

// src: GUESS (confidence: low)
class Unk_004e7a60
{
public:
    // src: GUESS (confidence: low) [0x004e7a60]
    Unk_004e7a60();

    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Vec3_004e7a60 m_kAxis;              // +0x08
    float m_af14[5];
    // src: GUESS (confidence: low)
    Vec3_004e7a60 m_kOffset;            // +0x28
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    Unk_008363a0 m_kBlock;              // +0x40
    // src: GUESS (confidence: low)
    int m_aiSlots[8];                   // +0x6c
    // src: GUESS (confidence: low)
    int m_i8c;
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;            // +0x90
};

Unk_004e7a60::Unk_004e7a60()
    : m_kAxis(1.0f, 0.0f, 0.0f), m_kOffset(0.0f, 0.0f, 0.0f), m_i34(0), m_i38(0), m_i3c(0), m_i8c(0)
{
    for (int i = 0; i < 8; ++i)
        m_aiSlots[i] = -1;
    D3DXMatrixIdentity(&m_kTransform);
}
