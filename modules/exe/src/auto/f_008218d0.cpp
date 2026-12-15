// c5d-cflags: -/GL
// Builds the D3D11 input layouts for one shader: each of the 29 vertex declarations is turned into
// input element descriptions, and a layout is created when the declaration has every semantic the
// shader asks for.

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

// src: SDK (DXGI), only the formats used here
enum
{
    DXGI_FORMAT_R32G32B32A32_FLOAT = 2,
    DXGI_FORMAT_R32G32B32_FLOAT = 6,
    DXGI_FORMAT_R16G16B16A16_FLOAT = 10,
    DXGI_FORMAT_R16G16B16A16_SNORM = 13,
    DXGI_FORMAT_R32G32_FLOAT = 16,
    DXGI_FORMAT_R8G8B8A8_UNORM = 28,
    DXGI_FORMAT_R8G8B8A8_UINT = 30,
    DXGI_FORMAT_R16G16_FLOAT = 34,
    DXGI_FORMAT_R16G16_SNORM = 37,
    DXGI_FORMAT_R32_FLOAT = 41,
    DXGI_FORMAT_R8G8_UNORM = 49,
    DXGI_FORMAT_B5G6R5_UNORM = 85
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

// src: GUESS (confidence: medium)
struct VertexElement_008218d0
{
    unsigned int m_uiSemantic;
    unsigned int m_uiFormat;
    unsigned int m_uiOffset;
};

// src: GUESS (confidence: medium)
struct VertexDecl_008218d0
{
    const VertexElement_008218d0* m_pElements;
    unsigned int m_uiCount;
};

// src: GUESS (confidence: medium) [0x00b310c8]
extern const VertexDecl_008218d0 g_aVertexDecls_00b310c8[29];

// The created layout is kept in the first field, the vertex size in the second (layout of f_00823010).
// src: GUESS (confidence: low)
struct CellC_00823010 {
    int m_value;
    int m_04;
    int m_08;
};

// src: GUESS (confidence: low) [0x02cdaea0]
extern CellC_00823010 g_tableC_02cdaea0[][29];
// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aInts_02e49f68[];

// The semantic names are separate copies in the exe (four "TEXCOORD"s, for instance).
// src: EXE [0x009c8040]
extern const char g_szPosition_009c8040[];
// src: EXE [0x009c804c]
extern const char g_szNormal_009c804c[];
// src: EXE [0x009c8054]
extern const char g_szTexcoord_009c8054[];
// src: EXE [0x009c8060]
extern const char g_szTexcoord_009c8060[];
// src: EXE [0x009c806c]
extern const char g_szTexcoord_009c806c[];
// src: EXE [0x009c8078]
extern const char g_szTexcoord_009c8078[];
// src: EXE [0x009c8084]
extern const char g_szColor_009c8084[];
// src: EXE [0x009c808c]
extern const char g_szColor_009c808c[];
// src: EXE [0x009c8094]
extern const char g_szBlendWeight_009c8094[];
// src: EXE [0x009c80a0]
extern const char g_szBlendWeight_009c80a0[];
// src: EXE [0x009c80ac]
extern const char g_szBlendIndices_009c80ac[];
// src: EXE [0x009c80bc]
extern const char g_szBlendIndices_009c80bc[];
// src: EXE [0x009c80cc]
extern const char g_szTangent_009c80cc[];
// src: EXE [0x009c80d4]
extern const char g_szBinormal_009c80d4[];

// src: GUESS (confidence: medium)
struct FormatInfo_008218d0
{
    int m_iFormat;
    unsigned int m_uiSize;
};

// src: GUESS (confidence: medium)
struct SemanticInfo_008218d0
{
    const char* m_szName;
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: medium) [0x008218d0]
void __stdcall CreateInputLayouts_008218d0(int iShader, const void* pBytecode, unsigned long ulBytecodeLength,
    unsigned int uiRequiredMask)
{
    FormatInfo_008218d0 aFormats[13] = {
        { DXGI_FORMAT_R32_FLOAT, 4 },
        { DXGI_FORMAT_R32G32_FLOAT, 8 },
        { DXGI_FORMAT_R32G32B32_FLOAT, 12 },
        { DXGI_FORMAT_R32G32B32A32_FLOAT, 16 },
        { DXGI_FORMAT_R16G16_FLOAT, 4 },
        { DXGI_FORMAT_R16G16B16A16_FLOAT, 8 },
        { DXGI_FORMAT_R8G8_UNORM, 2 },
        { DXGI_FORMAT_R8G8B8A8_UINT, 4 },
        { DXGI_FORMAT_R8G8B8A8_UNORM, 4 },
        { DXGI_FORMAT_B5G6R5_UNORM, 2 },
        { DXGI_FORMAT_R16G16_SNORM, 4 },
        { DXGI_FORMAT_R16G16B16A16_SNORM, 8 }
    };
    SemanticInfo_008218d0 aSemantics[22] = {
        { g_szPosition_009c8040, 0 },
        { g_szNormal_009c804c, 0 },
        { g_szTexcoord_009c8054, 0 },
        { g_szTexcoord_009c8060, 1 },
        { g_szTexcoord_009c806c, 2 },
        { g_szTexcoord_009c8078, 3 },
        { g_szColor_009c8084, 0 },
        { g_szColor_009c808c, 1 },
        { g_szBlendWeight_009c8094, 0 },
        { g_szBlendWeight_009c80a0, 1 },
        { g_szBlendIndices_009c80ac, 0 },
        { g_szBlendIndices_009c80bc, 1 },
        { g_szTangent_009c80cc, 0 },
        { g_szBinormal_009c80d4, 0 }
    };
    D3D11_INPUT_ELEMENT_DESC aDescs[16];

    for (unsigned int i = 0; i < 29; ++i)
    {
        unsigned int uiSize = 0;
        unsigned int uiMask = 0;
        for (unsigned int j = 0; j < g_aVertexDecls_00b310c8[i].m_uiCount; ++j)
        {
            const VertexElement_008218d0* pElement = &g_aVertexDecls_00b310c8[i].m_pElements[j];
            aDescs[j].AlignedByteOffset = pElement->m_uiOffset;
            aDescs[j].SemanticName = aSemantics[pElement->m_uiSemantic].m_szName;
            aDescs[j].SemanticIndex = aSemantics[pElement->m_uiSemantic].m_uiIndex;
            aDescs[j].InputSlot = 0;
            aDescs[j].InputSlotClass = 0;
            aDescs[j].Format = aFormats[pElement->m_uiFormat].m_iFormat;
            aDescs[j].InstanceDataStepRate = 0;
            uiSize += aFormats[pElement->m_uiFormat].m_uiSize;
            uiMask |= 1 << pElement->m_uiSemantic;
        }
        g_aInts_02e49f68[i] = uiSize;
        if ((uiMask & uiRequiredMask) == uiRequiredMask)
        {
            CellC_00823010& kLayout = g_tableC_02cdaea0[iShader][i];
            g_pDevice_02ea143c->CreateInputLayout(aDescs, g_aVertexDecls_00b310c8[i].m_uiCount, pBytecode,
                ulBytecodeLength, (ID3D11InputLayout**)&kLayout.m_value);
            kLayout.m_04 = uiSize;
        }
    }
}
