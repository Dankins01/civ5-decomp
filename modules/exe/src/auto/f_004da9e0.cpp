// c5d-cflags: -/GL
// Takes a new set of hex overlay settings and rebuilds the overlay's transform from them:
// identity, moved to the source's position, then stretched by 2/sqrt(3) on y (the ratio of a
// hex's height to its width).

// src: SDK
struct D3DXMATRIX_004da9e0
{
    union
    {
        struct
        {
            // src: SDK
            float _11, _12, _13, _14;
            // src: SDK
            float _21, _22, _23, _24;
            // src: SDK
            float _31, _32, _33, _34;
            // src: SDK
            float _41, _42, _43, _44;
        };
        // src: SDK
        float m[4][4];
    };
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004da9e0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004da9e0* pOut, const D3DXMATRIX_004da9e0* pM1, const D3DXMATRIX_004da9e0* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_004da9e0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_004da9e0* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004da9e0* __stdcall D3DXMatrixScaling(D3DXMATRIX_004da9e0* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_004da9e0* D3DXMatrixIdentity(D3DXMATRIX_004da9e0* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Vec2_004da9e0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_004da9e0
{
    Vec3_004da9e0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct OverlaySource_004da9e0
{
    char m_pad00[0xb4];
    // src: GUESS (confidence: low)
    Vec2_004da9e0 m_kPosition;      // +0xb4
};

// src: GUESS (confidence: low)
struct OverlaySettings_004da9e0
{
    // src: GUESS (confidence: low)
    OverlaySource_004da9e0* m_pSource;  // +0x00
    char m_pad04[0x80];
};

// src: GUESS (confidence: low)
class HexOverlay_004da9e0
{
public:
    // src: GUESS (confidence: low) [0x004da9e0]
    void SetSettings(const OverlaySettings_004da9e0& kSettings);

    char m_pad000[0x684];
    // src: GUESS (confidence: low)
    D3DXMATRIX_004da9e0 m_kTransform;       // +0x684
    char m_pad6c4[0x84c];
    // src: GUESS (confidence: low)
    OverlaySettings_004da9e0 m_kSettings;   // +0xf10
};

void HexOverlay_004da9e0::SetSettings(const OverlaySettings_004da9e0& kSettings)
{
    m_kSettings = kSettings;
    const Vec2_004da9e0& kSource = m_kSettings.m_pSource->m_kPosition;
    Vec3_004da9e0 kPosition(kSource.x, kSource.y, 0.0f);

    D3DXMATRIX_004da9e0 kStep;
    D3DXMatrixIdentity(&m_kTransform);
    D3DXMatrixMultiply(&m_kTransform, &m_kTransform, D3DXMatrixTranslation(&kStep, kPosition.x, kPosition.y, kPosition.z));
    D3DXMatrixMultiply(&m_kTransform, &m_kTransform, D3DXMatrixScaling(&kStep, 1.0f, 1.15473437f, 1.0f));
}
