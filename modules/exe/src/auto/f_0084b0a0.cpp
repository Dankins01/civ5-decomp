// c5d-cflags: -/GL
// src: LIB
struct D3DXVECTOR3
{
    D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};

// src: LIB
struct D3DXMATRIX
{
    float m[4][4];
};

extern "C" {
// src: LIB [0x0080e766]
D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);
// src: LIB [0x0080e790]
D3DXMATRIX* __stdcall D3DXMatrixLookAtRH(D3DXMATRIX* pOut, const D3DXVECTOR3* pEye, const D3DXVECTOR3* pAt,
                                         const D3DXVECTOR3* pUp);
}

// src: GUESS (confidence: low)
class Node_0084b0a0
{
public:
    // src: GUESS (confidence: low) [0x0084b0a0]
    void LookAt(const D3DXVECTOR3* pAt, const D3DXVECTOR3* pUp);

private:
    char m_pad00[0x30];   // src: GUESS (confidence: low)
    D3DXMATRIX m_kWorld;  // src: GUESS (confidence: low)
};

// Turns the object, where it stands, towards a point.
void Node_0084b0a0::LookAt(const D3DXVECTOR3* pAt, const D3DXVECTOR3* pUp)
{
    D3DXMATRIX kView;
    D3DXVECTOR3 kEye(m_kWorld.m[3][0], m_kWorld.m[3][1], m_kWorld.m[3][2]);
    D3DXMatrixLookAtRH(&kView, &kEye, pAt, pUp);
    D3DXMatrixInverse(&m_kWorld, 0, &kView);
}
