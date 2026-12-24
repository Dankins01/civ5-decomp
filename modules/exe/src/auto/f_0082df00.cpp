// c5d-cflags: -/EHsc -/GL
// Finishes the tables for instanced and skinned drawing: marks the shaders with parts of their own, looks up the shaders the
// game draws buildings and units with, and creates the input layouts for them, first with full and then with half floats.
#include <string.h>

// src: SDK (D3D11)
struct ID3D11InputLayout;

// src: SDK (D3D11)
struct D3D11_INPUT_ELEMENT_DESC
{
    const char* SemanticName;
    unsigned int SemanticIndex;
    int Format;
    unsigned int InputSlot;
    unsigned int AlignedByteOffset;
    int InputSlotClass;
    unsigned int InstanceDataStepRate;
};

// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device
{
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0;
    virtual long __stdcall CreateInputLayout(const D3D11_INPUT_ELEMENT_DESC* pDescs, unsigned int uiCount,
        const void* pBytecode, unsigned long ulBytecodeLength, ID3D11InputLayout** ppLayout) = 0;
};

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
__forceinline void SetElement_0082df00(D3D11_INPUT_ELEMENT_DESC& k, const char* szName, unsigned int uiIndex, int iFormat, unsigned int uiSlot, unsigned int uiOffset, int iClass,
        unsigned int uiStep)
{
    k.AlignedByteOffset = uiOffset;
    k.SemanticName = szName;
    k.SemanticIndex = uiIndex;
    k.InputSlot = uiSlot;
    k.InputSlotClass = iClass;
    k.Format = iFormat;
    k.InstanceDataStepRate = uiStep;
}
// src: GUESS (confidence: low)
struct Part_0082df00
{
    int m_iIndex;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
};
// src: GUESS (confidence: low)
struct Shader_0082df00
{
    Part_0082df00 m_akParts[64];
    unsigned int m_uiParts;         // +0x500
    int m_ai504[4];
    bool m_bOwnParts;               // +0x514
    unsigned int m_uiInstanceSize;  // +0x518
    unsigned int m_uiSkinSize;      // +0x51c
};
// src: GUESS (confidence: low) [0x05baf480]
extern Shader_0082df00 g_akShaders_0082df00[];
// src: GUESS (confidence: low) [0x02e96d78]
extern ID3D11InputLayout* g_apkInstanced_0082df00[29];
// src: GUESS (confidence: low) [0x02e96d00]
extern ID3D11InputLayout* g_apkSkinned_0082df00[29];
// src: GUESS (confidence: low) [0x02e97e28]
extern const void* g_apVertexShaderCode_0082df00[];
// src: GUESS (confidence: low) [0x02e96e28]
extern unsigned long g_aulVertexShaderCodeLength_0082df00[];
// src: GUESS (confidence: low) [0x007e1610]
int FindShaderId_0082df00(const char* szName);
// src: EXE [0x009c7f54]
extern const char g_szPosition_009c7f54[];
// src: EXE [0x009c7f60]
extern const char g_szNormal_009c7f60[];
// src: EXE [0x009c7f68]
extern const char g_szTexcoord_009c7f68[];
// src: EXE [0x009c7f74]
extern const char g_szTexcoord_009c7f74[];
// src: EXE [0x009c7f80]
extern const char g_szTexcoord_009c7f80[];
// src: EXE [0x009c7f8c]
extern const char g_szTexcoord_009c7f8c[];
// src: EXE [0x009c7f98]
extern const char g_szColor_009c7f98[];
// src: EXE [0x009c7ff4]
extern const char g_szPosition_009c7ff4[];
// src: EXE [0x009c8000]
extern const char g_szBlendWeight_009c8000[];
// src: EXE [0x009c800c]
extern const char g_szBlendIndices_009c800c[];
// src: EXE [0x009c801c]
extern const char g_szNormal_009c801c[];
// src: EXE [0x009c8024]
extern const char g_szTexcoord_009c8024[];
// src: EXE [0x009c8030]
extern const char g_szBlendIndices_009c8030[];

// src: EXE [0x009c7f0c]
extern const char g_szInstanced_009c7f0c[];
// src: EXE [0x009c7f2c]
extern const char g_szInstancedOpaque_009c7f2c[];
// src: EXE [0x009c7fa0]
extern const char g_szBuildingSkinned_009c7fa0[];
// src: EXE [0x009c7fbc]
extern const char g_szUnitSkinned_009c7fbc[];
// src: EXE [0x009c7fd4]
extern const char g_szUnitSkinnedAlpha_009c7fd4[];

// src: GUESS (confidence: low)
class Shaders_0082df00
{
public:
    // src: GUESS (confidence: low) [0x000082df00]
    void Finish();
    // src: GUESS (confidence: low) [0x0082d700]
    void Load();

    unsigned int m_uiShaders;
};

void Shaders_0082df00::Finish()
{
    Load();
    for (unsigned int i = 0; i < m_uiShaders; ++i)
    {
        g_akShaders_0082df00[i].m_bOwnParts = false;
        for (unsigned int j = 0; j < g_akShaders_0082df00[i].m_uiParts; ++j)
        {
            if (g_akShaders_0082df00[i].m_akParts[j].m_i10 != 0 || g_akShaders_0082df00[i].m_akParts[j].m_i0c != 0)
                g_akShaders_0082df00[i].m_bOwnParts = true;
        }
    }
    memset(g_apkInstanced_0082df00, 0, sizeof(g_apkInstanced_0082df00));
    memset(g_apkSkinned_0082df00, 0, sizeof(g_apkSkinned_0082df00));

    {
        const int iInstanced = FindShaderId_0082df00(g_szInstanced_009c7f0c);
        const int iOpaque = FindShaderId_0082df00(g_szInstancedOpaque_009c7f2c);
        g_akShaders_0082df00[iInstanced].m_uiInstanceSize = 0x40;
        g_akShaders_0082df00[iOpaque].m_uiInstanceSize = 0x40;
        const int iCode = g_akShaders_0082df00[iInstanced].m_akParts[0].m_iIndex;
        D3D11_INPUT_ELEMENT_DESC akElements[7];
        SetElement_0082df00(akElements[0], g_szPosition_009c7f54, 0, 6, 0, 0, 0, 0);
        SetElement_0082df00(akElements[1], g_szNormal_009c7f60, 0, 6, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[2], g_szTexcoord_009c7f68, 0, 16, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[3], g_szTexcoord_009c7f74, 1, 2, 1, 0, 1, 1);
        SetElement_0082df00(akElements[4], g_szTexcoord_009c7f80, 2, 2, 1, 0xffffffff, 1, 1);
        SetElement_0082df00(akElements[5], g_szTexcoord_009c7f8c, 3, 2, 1, 0xffffffff, 1, 1);
        SetElement_0082df00(akElements[6], g_szColor_009c7f98, 0, 2, 1, 0xffffffff, 1, 1);
        g_pDevice_02ea143c->CreateInputLayout(akElements, 7, g_apVertexShaderCode_0082df00[iCode],
            g_aulVertexShaderCodeLength_0082df00[iCode], &g_apkInstanced_0082df00[1]);
        akElements[0].Format = 10;
        akElements[1].Format = 10;
        akElements[2].Format = 34;
        g_pDevice_02ea143c->CreateInputLayout(akElements, 7, g_apVertexShaderCode_0082df00[iCode],
            g_aulVertexShaderCodeLength_0082df00[iCode], &g_apkInstanced_0082df00[2]);
    }
    {
        const int iBuilding = FindShaderId_0082df00(g_szBuildingSkinned_009c7fa0);
        g_akShaders_0082df00[iBuilding].m_uiSkinSize = 0x600;
        const int iUnit = FindShaderId_0082df00(g_szUnitSkinned_009c7fbc);
        const int iAlpha = FindShaderId_0082df00(g_szUnitSkinnedAlpha_009c7fd4);
        g_akShaders_0082df00[iUnit].m_uiSkinSize = 0x620;
        g_akShaders_0082df00[iAlpha].m_uiSkinSize = 0x620;
        D3D11_INPUT_ELEMENT_DESC akElements[6];
        SetElement_0082df00(akElements[0], g_szPosition_009c7ff4, 0, 6, 0, 0, 0, 0);
        SetElement_0082df00(akElements[1], g_szBlendWeight_009c8000, 0, 28, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[2], g_szBlendIndices_009c800c, 0, 30, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[3], g_szNormal_009c801c, 0, 6, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[4], g_szTexcoord_009c8024, 0, 16, 0, 0xffffffff, 0, 0);
        SetElement_0082df00(akElements[5], g_szBlendIndices_009c8030, 1, 42, 1, 0, 1, 1);
        const int iCode = g_akShaders_0082df00[iBuilding].m_akParts[0].m_iIndex;
        g_pDevice_02ea143c->CreateInputLayout(akElements, 6, g_apVertexShaderCode_0082df00[iCode],
            g_aulVertexShaderCodeLength_0082df00[iCode], &g_apkSkinned_0082df00[3]);
        akElements[0].Format = 10;
        akElements[3].Format = 10;
        akElements[4].Format = 34;
        g_pDevice_02ea143c->CreateInputLayout(akElements, 6, g_apVertexShaderCode_0082df00[iCode],
            g_aulVertexShaderCodeLength_0082df00[iCode], &g_apkSkinned_0082df00[4]);
    }
}
