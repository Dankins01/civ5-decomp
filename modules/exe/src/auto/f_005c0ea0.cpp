// c5d-cflags: -/GL
// Binds the matrices one pass draws with: picks the constant buffer for the pass, fills it with the
// object's own matrix and the combined one, and hands it to the device.

// src: SDK
struct D3DXMATRIX_005c0ea0
{
    // src: SDK
    D3DXMATRIX_005c0ea0 operator*(const D3DXMATRIX_005c0ea0& kOther) const;

    float m[4][4];
};

// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_005c0ea0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005c0ea0* pOut, const D3DXMATRIX_005c0ea0* pM1,
                                                             const D3DXMATRIX_005c0ea0* pM2);

// src: SDK
inline D3DXMATRIX_005c0ea0 D3DXMATRIX_005c0ea0::operator*(const D3DXMATRIX_005c0ea0& kOther) const
{
    D3DXMATRIX_005c0ea0 kResult;
    D3DXMatrixMultiply(&kResult, this, &kOther);
    return kResult;
}

// src: GUESS (confidence: low)
struct Constants_005c0ea0
{
    D3DXMATRIX_005c0ea0 m_kWorld;
    D3DXMATRIX_005c0ea0 m_kWorldViewProj;
};

// One of the device's constant buffers.
// src: GUESS (confidence: low)
struct ConstantBuffer_005c0ea0
{
    // src: GUESS (confidence: low) [0x007e1320]
    Constants_005c0ea0* Map(int iFlags);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iUnused);

    int m_aiPad00[2];
    unsigned short m_usPad08;
    unsigned short m_usId;
    int m_aiPad0c[4];
};

// src: GUESS (confidence: low) [0x02c713ac]
extern const ConstantBuffer_005c0ea0* g_pSlot_02c713ac;
// src: GUESS (confidence: low) [0x02c713c4]
extern const ConstantBuffer_005c0ea0* g_pSlot_02c713c4;
// src: GUESS (confidence: low) [0x04daec48]
extern ConstantBuffer_005c0ea0 g_akBuffers_005c0ea0[];

// src: GUESS (confidence: low)
class Builder_005c0ea0
{
public:
    // src: GUESS (confidence: low) [0x00832fa0]
    void Add(int iSlot, int iBuffer);
};

// src: GUESS (confidence: low)
class Drawer_005c0ea0
{
public:
    // src: GUESS (confidence: low) [0x005c0ea0]
    void Bind(int iPart, int iPass);

    char m_ac00[0x48];
    Builder_005c0ea0* m_pBuilder;       // +0x048
    int m_ai4c[2];
    int m_aiPartBuffers[3];             // +0x054
    int m_iShadowBuffer;                // +0x060
    int m_ai64[4];
    D3DXMATRIX_005c0ea0 m_kViewProj;    // +0x074
    D3DXMATRIX_005c0ea0 m_akLocal[4];   // +0x0b4
    D3DXMATRIX_005c0ea0 m_akWorld[4];   // +0x1b4
};

void Drawer_005c0ea0::Bind(int iPart, int iPass)
{
    switch (iPass)
    {
    case 0:
    {
        ConstantBuffer_005c0ea0& kBuffer = g_akBuffers_005c0ea0[m_aiPartBuffers[iPart]];
        m_pBuilder->Add(g_pSlot_02c713ac->m_usId, kBuffer.m_usId);
        Constants_005c0ea0* pConstants = kBuffer.Map(0);
        pConstants->m_kWorld = m_akWorld[iPart];
        pConstants->m_kWorldViewProj = m_akLocal[iPart] * m_kViewProj;
        kBuffer.Unmap(0);
        break;
    }
    case 1:
    {
        ConstantBuffer_005c0ea0& kBuffer = g_akBuffers_005c0ea0[m_iShadowBuffer];
        m_pBuilder->Add(g_pSlot_02c713c4->m_usId, kBuffer.m_usId);
        Constants_005c0ea0* pConstants = kBuffer.Map(0);
        pConstants->m_kWorld = m_akWorld[iPart];
        pConstants->m_kWorldViewProj = m_akLocal[iPart] * m_kViewProj;
        kBuffer.Unmap(0);
        break;
    }
    }
}
