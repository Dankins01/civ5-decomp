// c5d-cflags: -/GL
// Places an instance that has no parent: its own placement is the one in the world.
// src: SDK
struct D3DXMATRIX_005030b0
{
    // src: SDK
    D3DXMATRIX_005030b0() {}


    // src: SDK
    float m[4][4];
};

// src: SDK
inline D3DXMATRIX_005030b0* D3DXMatrixIdentity(D3DXMATRIX_005030b0* pOut)
{
    pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] = pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] = pOut->m[2][0] =
        pOut->m[2][1] = pOut->m[2][3] = pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
    pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
    return pOut;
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
class InstanceDrawer_005030b0
{
public:
    // src: GUESS (confidence: low) [0x0084b570]
    void Draw_0084b570(SceneInstance_005030b0* pkInstance, SceneInstance_005030b0* pkParent, int iPass);
    // src: GUESS (confidence: low) [0x00567010]
    void PlaceRoot(SceneInstance_005030b0* pkInstance, int iPass);
};
void InstanceDrawer_005030b0::PlaceRoot(SceneInstance_005030b0* pkInstance, int iPass)
{
    if (pkInstance->m_uiFlags & 0x40000)
    {
        SceneInstance_005030b0 kDrawn;
        D3DXMatrixIdentity(&kDrawn.m_kWorld);
        Draw_0084b570(pkInstance, &kDrawn, iPass);
        return;
    }
    pkInstance->m_kWorld = pkInstance->m_kLocal;
}
