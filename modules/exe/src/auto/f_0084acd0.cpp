// c5d-cflags: -/arch:SSE2 -/GL
// Turns the transform's matrix about the X axis: the rotation first, then the old matrix.

// src: SDK
struct D3DXMATRIX_0084acd0
{
    // src: SDK
    float m[4][4];
};

// src: SDK [0x0080e7de]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixRotationX(D3DXMATRIX_0084acd0* pOut, float Angle);
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_0084acd0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_0084acd0* pOut, const D3DXMATRIX_0084acd0* pM1,
                                                        const D3DXMATRIX_0084acd0* pM2);

// src: GUESS (confidence: low) [0x0084acd0]
class Transform_0084acd0
{
public:
    // src: GUESS (confidence: low) [0x0084acd0]
    void RotateX(float fAngle);

    // src: GUESS (confidence: low)
    char m_pad00[0x30];
    // src: GUESS (confidence: low)
    D3DXMATRIX_0084acd0 m_kMatrix;
};

void Transform_0084acd0::RotateX(float fAngle)
{
    D3DXMATRIX_0084acd0 kRotation;
    D3DXMATRIX_0084acd0 kResult;
    D3DXMatrixRotationX(&kRotation, fAngle);
    D3DXMatrixMultiply(&kResult, &kRotation, &m_kMatrix);
    m_kMatrix = kResult;
}
