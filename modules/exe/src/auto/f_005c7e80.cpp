// c5d-cflags: -/GL
// The same settings update as 0x004da9e0, for a second overlay class with its own layout:
// copy the settings, then rebuild the transform as identity, moved to the source's position,
// then stretched by 2/sqrt(3) on y.

// src: SDK
struct D3DXMATRIX_005c7e80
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
extern "C" D3DXMATRIX_005c7e80* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005c7e80* pOut, const D3DXMATRIX_005c7e80* pM1, const D3DXMATRIX_005c7e80* pM2);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_005c7e80* __stdcall D3DXMatrixTranslation(D3DXMATRIX_005c7e80* pOut, float x, float y, float z);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_005c7e80* __stdcall D3DXMatrixScaling(D3DXMATRIX_005c7e80* pOut, float sx, float sy, float sz);

// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
inline D3DXMATRIX_005c7e80* D3DXMatrixIdentity(D3DXMATRIX_005c7e80* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

// src: GUESS (confidence: low)
struct Vec2_005c7e80
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
struct Vec3_005c7e80
{
    Vec3_005c7e80(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct OverlaySource_005c7e80
{
    char m_pad00[0xb4];
    // src: GUESS (confidence: low)
    Vec2_005c7e80 m_kPosition;      // +0xb4
};

// src: GUESS (confidence: low)
struct OverlaySettings_005c7e80
{
    // src: GUESS (confidence: low)
    OverlaySource_005c7e80* m_pSource;  // +0x00
    char m_pad04[0x80];
};

// src: GUESS (confidence: low)
class HexOverlay_005c7e80
{
public:
    // src: GUESS (confidence: low) [0x005c7e80]
    void SetSettings(const OverlaySettings_005c7e80& kSettings);

    char m_pad000[0x948];
    // src: GUESS (confidence: low)
    OverlaySettings_005c7e80 m_kSettings;   // +0x948
    char m_pad9cc[0x18918];
    // src: GUESS (confidence: low)
    D3DXMATRIX_005c7e80 m_kTransform;       // +0x192e4
};

void HexOverlay_005c7e80::SetSettings(const OverlaySettings_005c7e80& kSettings)
{
    m_kSettings = kSettings;
    const Vec2_005c7e80& kSource = m_kSettings.m_pSource->m_kPosition;
    Vec3_005c7e80 kPosition(kSource.x, kSource.y, 0.0f);

    D3DXMATRIX_005c7e80 kStep;
    D3DXMatrixIdentity(&m_kTransform);
    D3DXMatrixMultiply(&m_kTransform, &m_kTransform, D3DXMatrixTranslation(&kStep, kPosition.x, kPosition.y, kPosition.z));
    D3DXMatrixMultiply(&m_kTransform, &m_kTransform, D3DXMatrixScaling(&kStep, 1.0f, 1.15473437f, 1.0f));
}
