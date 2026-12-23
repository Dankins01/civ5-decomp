// Resets an object's matrix to identity and clears the state that goes with it.

// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};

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
class Object_005c0cd0
{
public:
    // src: GUESS (confidence: low) [0x005c0cd0]
    void ResetTransform();

    char m_pad0000[0x5e8c];
    float m_f5e8c;             // +0x5e8c, src: GUESS (confidence: low)
    char m_pad5e90[0x60];
    D3DXMATRIX* m_pTransform;  // +0x5ef0, src: GUESS (confidence: low)
    char m_pad5ef4[0x2c];
    bool m_b5f20;              // +0x5f20, src: GUESS (confidence: low)
};

void Object_005c0cd0::ResetTransform()
{
    m_b5f20 = false;
    D3DXMatrixIdentity(m_pTransform);
    m_f5e8c = 0.0f;
}
