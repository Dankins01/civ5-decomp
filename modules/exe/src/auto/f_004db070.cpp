// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Places a scene instance under a camera at this drawer's scale. A flagged instance (0x40000)
// isn't moved itself: a fresh instance carrying the scaled camera transform is drawn in its
// place through the drawer's callback. Any other instance gets world = scale * local * camera.

// src: SDK
struct D3DXMATRIX_004db070
{
    // src: SDK
    D3DXMATRIX_004db070() {}

    // src: SDK
    D3DXMATRIX_004db070 operator*(const D3DXMATRIX_004db070& kOther) const;

    // src: SDK
    float m[4][4];
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004db070* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004db070* pOut, const D3DXMATRIX_004db070* pM1, const D3DXMATRIX_004db070* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004db070* __stdcall D3DXMatrixScaling(D3DXMATRIX_004db070* pOut, float sx, float sy, float sz);

// D3DX's inline product: multiplies into a temporary and returns it.
// src: SDK
inline D3DXMATRIX_004db070 D3DXMATRIX_004db070::operator*(const D3DXMATRIX_004db070& kOther) const
{
    D3DXMATRIX_004db070 kResult;
    D3DXMatrixMultiply(&kResult, this, &kOther);
    return kResult;
}

// 16-byte aligned: the original keeps a 16-aligned frame for the temporary instance.
// src: GUESS (confidence: low)
struct __declspec(align(16)) SceneInstance_004db070
{
    // src: GUESS (confidence: low)
    SceneInstance_004db070() : m_i80(0), m_uiFlags(0)
    {
        m_usId0 = 0xffff;
        m_usId1 = 0xffff;
        m_usId2 = 0xffff;
        m_usId3 = 0xffff;
        m_usId4 = 0xffff;
    }

    // src: GUESS (confidence: low)
    D3DXMATRIX_004db070 m_kLocal;   // +0x00
    // src: GUESS (confidence: low)
    D3DXMATRIX_004db070 m_kWorld;   // +0x40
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
struct Camera_004db070
{
    unsigned char m_pad0[0x40];
    // src: GUESS (confidence: low)
    D3DXMATRIX_004db070 m_kTransform; // +0x40
};

// src: GUESS (confidence: low)
class InstanceDrawer_004db070
{
public:
    typedef void (InstanceDrawer_004db070::*DrawFn)(SceneInstance_004db070* pOriginal, SceneInstance_004db070* pDrawn, int iPass);

    void Place(SceneInstance_004db070* pInstance, const Camera_004db070* pCamera, int iPass);

    void* m_pVtbl;
    // src: GUESS (confidence: low)
    DrawFn m_pfnDraw;               // +0x04
    unsigned char m_pad8[0x1c];
    // src: GUESS (confidence: low)
    float m_fScale;                 // +0x24
};

// src: GUESS (confidence: low) [0x004db070]
void InstanceDrawer_004db070::Place(SceneInstance_004db070* pInstance, const Camera_004db070* pCamera, int iPass)
{
    if (pInstance->m_uiFlags & 0x40000)
    {
        D3DXMATRIX_004db070 kScale;
        D3DXMatrixScaling(&kScale, m_fScale, m_fScale, m_fScale);
        SceneInstance_004db070 kDrawn;
        kDrawn.m_kWorld = kScale * pCamera->m_kTransform;
        (this->*m_pfnDraw)(pInstance, &kDrawn, iPass);
    }
    else
    {
        D3DXMATRIX_004db070 kScale;
        D3DXMatrixScaling(&kScale, m_fScale, m_fScale, m_fScale);
        pInstance->m_kWorld = kScale * pInstance->m_kLocal * pCamera->m_kTransform;
    }
}
