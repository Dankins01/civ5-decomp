// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Places an instance of a model in the world, at this drawer's scale. An instance with flag 0x40000 isn't changed: it is drawn
// through a fresh one that holds the placement.

// src: SDK
struct D3DXMATRIX_005030b0
{
    // src: SDK
    D3DXMATRIX_005030b0() {}

    // src: SDK
    D3DXMATRIX_005030b0 operator*(const D3DXMATRIX_005030b0& kOther) const;

    // src: SDK
    float m[4][4];
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_005030b0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005030b0* pOut, const D3DXMATRIX_005030b0* pM1, const D3DXMATRIX_005030b0* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_005030b0* __stdcall D3DXMatrixScaling(D3DXMATRIX_005030b0* pOut, float sx, float sy, float sz);

// D3DX's inline product: multiplies into a temporary and returns it.
// src: SDK
inline D3DXMATRIX_005030b0 D3DXMATRIX_005030b0::operator*(const D3DXMATRIX_005030b0& kOther) const
{
    D3DXMATRIX_005030b0 kResult;
    D3DXMatrixMultiply(&kResult, this, &kOther);
    return kResult;
}

// 16-byte aligned: the original keeps a 16-aligned frame for the temporary instance.
// src: GUESS (confidence: low)
struct __declspec(align(16)) SceneInstance_005030b0
{
    // src: GUESS (confidence: low)
    SceneInstance_005030b0() : m_i80(0), m_uiFlags(0)
    {
        m_usId0 = 0xffff;
        m_usId1 = 0xffff;
        m_usId2 = 0xffff;
        m_usId3 = 0xffff;
        m_usId4 = 0xffff;
    }

    // src: GUESS (confidence: low)
    D3DXMATRIX_005030b0 m_kLocal;   // +0x00
    // src: GUESS (confidence: low)
    D3DXMATRIX_005030b0 m_kWorld;   // +0x40
    // src: GUESS (confidence: low)
    int m_i80;                      // +0x80
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x84
    // src: GUESS (confidence: low)
    unsigned short m_usId0;         // +0x88
    // src: GUESS (confidence: low)
    unsigned short m_usId1;         // +0x8a
    // src: GUESS (confidence: low)
    unsigned short m_usId2;         // +0x8c
    // src: GUESS (confidence: low)
    unsigned short m_usId3;         // +0x8e
    // src: GUESS (confidence: low)
    unsigned short m_usId4;         // +0x90
};

// src: GUESS (confidence: low)
struct Camera_005030b0
{
    unsigned char m_pad0[0x40];
    // src: GUESS (confidence: low)
    D3DXMATRIX_005030b0 m_kTransform; // +0x40
};

// src: GUESS (confidence: low)
class InstanceDrawer_005030b0
{
public:
    void Place(SceneInstance_005030b0* pInstance, const Camera_005030b0* pCamera, int iPass);

    // src: GUESS (confidence: low) [0x0084b570]
    void Draw_0084b570(SceneInstance_005030b0* pOriginal, SceneInstance_005030b0* pDrawn, int iPass);

    unsigned char m_pad0[0x10];
    // src: GUESS (confidence: low)
    float m_fScale;                 // +0x10
};

// src: GUESS (confidence: low) [0x005030b0]
void InstanceDrawer_005030b0::Place(SceneInstance_005030b0* pInstance, const Camera_005030b0* pCamera, int iPass)
{
    if (pInstance->m_uiFlags & 0x40000)
    {
        D3DXMATRIX_005030b0 kScale;
        D3DXMatrixScaling(&kScale, m_fScale, m_fScale, m_fScale);
        SceneInstance_005030b0 kDrawn;
        kDrawn.m_kWorld = kScale * pCamera->m_kTransform;
        Draw_0084b570(pInstance, &kDrawn, iPass);
    }
    else
    {
        D3DXMATRIX_005030b0 kScale;
        D3DXMatrixScaling(&kScale, m_fScale, m_fScale, m_fScale);
        pInstance->m_kWorld = kScale * pInstance->m_kLocal * pCamera->m_kTransform;
    }
}
