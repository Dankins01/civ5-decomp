// c5d-cflags: -/GL
// Creates a set of D3D11 rasterizer states (solid and wireframe, each with and without
// multisampling) and one depth-stencil state from the given settings.
#include <string.h>

// src: SDK (D3D11)
struct ID3D11RasterizerState;
// src: SDK (D3D11)
struct ID3D11DepthStencilState;

// src: SDK (D3D11)
enum { D3D11_FILL_WIREFRAME = 2, D3D11_FILL_SOLID = 3 };
// src: SDK (D3D11)
enum { D3D11_DEPTH_WRITE_MASK_ZERO = 0, D3D11_DEPTH_WRITE_MASK_ALL = 1 };

// src: SDK (D3D11)
struct D3D11_RASTERIZER_DESC {
    int FillMode;
    int CullMode;
    int FrontCounterClockwise;
    int DepthBias;
    float DepthBiasClamp;
    float SlopeScaledDepthBias;
    int DepthClipEnable;
    int ScissorEnable;
    int MultisampleEnable;
    int AntialiasedLineEnable;
};

// src: SDK (D3D11)
struct D3D11_DEPTH_STENCILOP_DESC {
    int StencilFailOp;
    int StencilDepthFailOp;
    int StencilPassOp;
    int StencilFunc;
};

// src: SDK (D3D11)
struct D3D11_DEPTH_STENCIL_DESC {
    int DepthEnable;
    int DepthWriteMask;
    int DepthFunc;
    int StencilEnable;
    unsigned char StencilReadMask;
    unsigned char StencilWriteMask;
    D3D11_DEPTH_STENCILOP_DESC FrontFace;
    D3D11_DEPTH_STENCILOP_DESC BackFace;
};

// Only the slots this file calls are named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device {
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0; virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0; virtual void __stdcall Slot13() = 0;
    virtual void __stdcall Slot14() = 0; virtual void __stdcall Slot15() = 0;
    virtual void __stdcall Slot16() = 0; virtual void __stdcall Slot17() = 0;
    virtual void __stdcall Slot18() = 0; virtual void __stdcall Slot19() = 0;
    virtual void __stdcall Slot20() = 0;
    virtual long __stdcall CreateDepthStencilState(const D3D11_DEPTH_STENCIL_DESC* desc, ID3D11DepthStencilState** state) = 0;
    virtual long __stdcall CreateRasterizerState(const D3D11_RASTERIZER_DESC* desc, ID3D11RasterizerState** state) = 0;
};

// src: GUESS (confidence: medium) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
struct RenderStates_00822c40
{
    // src: GUESS (confidence: low)
    ID3D11RasterizerState* m_pSolid;                // +0x00
    // src: GUESS (confidence: low)
    ID3D11RasterizerState* m_pWireframe;            // +0x04
    // src: GUESS (confidence: low)
    ID3D11RasterizerState* m_pSolidMultisample;     // +0x08
    // src: GUESS (confidence: low)
    ID3D11RasterizerState* m_pWireframeMultisample; // +0x0c
    // src: GUESS (confidence: low)
    ID3D11DepthStencilState* m_pDepthStencil;       // +0x10
    // src: GUESS (confidence: low)
    bool m_bDepthOrStencil;                         // +0x14
};

// src: GUESS (confidence: low) [0x00822c40]
void __stdcall CreateRenderStates_00822c40(RenderStates_00822c40* pStates, bool bDepthEnable, bool bDepthWrite,
                                           int eDepthFunc, int eCullMode, float fDepthBias, bool bStencilEnable,
                                           unsigned char ucStencilReadMask, unsigned char ucStencilWriteMask,
                                           int eBackPassOp, int eBackFailOp, int eBackDepthFailOp, int eBackFunc,
                                           int eFrontPassOp, int eFrontFailOp, int eFrontDepthFailOp, int eFrontFunc)
{
    D3D11_RASTERIZER_DESC kRasterizer;
    kRasterizer.FillMode = D3D11_FILL_SOLID;
    kRasterizer.CullMode = eCullMode;
    kRasterizer.FrontCounterClockwise = 1;
    kRasterizer.DepthBias = (int)fDepthBias;
    kRasterizer.DepthBiasClamp = 0.0f;
    kRasterizer.DepthClipEnable = 1;
    kRasterizer.SlopeScaledDepthBias = 0.0f;
    kRasterizer.ScissorEnable = 0;
    kRasterizer.MultisampleEnable = 0;
    kRasterizer.AntialiasedLineEnable = 0;
    g_pDevice_02ea143c->CreateRasterizerState(&kRasterizer, &pStates->m_pSolid);

    kRasterizer.MultisampleEnable = 1;
    g_pDevice_02ea143c->CreateRasterizerState(&kRasterizer, &pStates->m_pSolidMultisample);

    kRasterizer.MultisampleEnable = 0;
    kRasterizer.FillMode = D3D11_FILL_WIREFRAME;
    g_pDevice_02ea143c->CreateRasterizerState(&kRasterizer, &pStates->m_pWireframe);

    kRasterizer.MultisampleEnable = 1;
    kRasterizer.FillMode = D3D11_FILL_WIREFRAME;
    g_pDevice_02ea143c->CreateRasterizerState(&kRasterizer, &pStates->m_pWireframeMultisample);

    D3D11_DEPTH_STENCIL_DESC kDepthStencil;
    memset(&kDepthStencil, 0, sizeof(kDepthStencil));
    kDepthStencil.DepthWriteMask = bDepthWrite ? D3D11_DEPTH_WRITE_MASK_ALL : D3D11_DEPTH_WRITE_MASK_ZERO;
    kDepthStencil.DepthFunc = eDepthFunc;
    kDepthStencil.StencilEnable = bStencilEnable;
    kDepthStencil.DepthEnable = bDepthEnable;
    kDepthStencil.StencilReadMask = ucStencilReadMask;
    kDepthStencil.StencilWriteMask = ucStencilWriteMask;
    kDepthStencil.BackFace.StencilPassOp = eBackPassOp;
    kDepthStencil.BackFace.StencilFailOp = eBackFailOp;
    kDepthStencil.BackFace.StencilDepthFailOp = eBackDepthFailOp;
    kDepthStencil.BackFace.StencilFunc = eBackFunc;
    kDepthStencil.FrontFace.StencilPassOp = eFrontPassOp;
    kDepthStencil.FrontFace.StencilFailOp = eFrontFailOp;
    kDepthStencil.FrontFace.StencilDepthFailOp = eFrontDepthFailOp;
    kDepthStencil.FrontFace.StencilFunc = eFrontFunc;
    g_pDevice_02ea143c->CreateDepthStencilState(&kDepthStencil, &pStates->m_pDepthStencil);

    pStates->m_bDepthOrStencil = bDepthEnable || bStencilEnable;
}
