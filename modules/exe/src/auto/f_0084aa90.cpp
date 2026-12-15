// Resets a view's settings: two zeroed vectors, an identity matrix, a 4-float value (0, 1, 1, 0), a scale of 1
// and a far distance of 10000.

// src: SDK
struct D3DXVECTOR4
{
    float x, y, z, w;
    D3DXVECTOR4() {}
    D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
};

// src: SDK
struct D3DXMATRIX
{
    union
    {
        struct
        {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};

// D3DX's inline identity helper (d3dx9math.inl), written out here.
// src: SDK
inline D3DXMATRIX* D3DXMatrixIdentity_0084aa90(D3DXMATRIX* pOut)
{
    // Every off-diagonal element is cleared in one chained assignment (the last one named is
    // stored first), then the diagonal is set the same way.
    D3DXMATRIX& kM = *pOut;
    kM._12 = kM._13 = kM._14 = kM._21 = kM._23 = kM._24 =
        kM._31 = kM._32 = kM._34 = kM._41 = kM._42 = kM._43 = 0.0f;
    kM._11 = kM._22 = kM._33 = kM._44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
class ViewSettings_0084aa90
{
public:
    // src: GUESS (confidence: low) [0x0084aa90]
    void Reset();

    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    float m_afOffsets[8];           // +0x10
    // src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;        // +0x30
    char m_pad70[0x40];
    // src: GUESS (confidence: low)
    D3DXVECTOR4 m_kRect;            // +0xb0
    char m_padc0[0x10];
    // src: GUESS (confidence: low)
    float m_fScale;                 // +0xd0
    // src: GUESS (confidence: low)
    float m_fFar;                   // +0xd4
};

void ViewSettings_0084aa90::Reset()
{
    m_afOffsets[0] = 0.0f;
    m_afOffsets[1] = 0.0f;
    m_afOffsets[2] = 0.0f;
    m_afOffsets[3] = 0.0f;
    m_afOffsets[4] = 0.0f;
    m_afOffsets[5] = 0.0f;
    m_afOffsets[6] = 0.0f;
    m_afOffsets[7] = 0.0f;
    m_fScale = 1.0f;
    m_fFar = 10000.0f;
    m_kRect = D3DXVECTOR4(0.0f, 1.0f, 1.0f, 0.0f);
    D3DXMatrixIdentity_0084aa90(&m_kTransform);
}
