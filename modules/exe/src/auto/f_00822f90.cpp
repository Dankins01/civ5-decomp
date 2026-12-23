// c5d-cflags: -/GL
// c5d-review: calls a plain stdcall function as a member function; see the note below.
// Adds a set of render states with the given depth and cull settings and with the given stencil test to the object's
// list; returns its index.
struct ID3D11RasterizerState;
struct ID3D11DepthStencilState;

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
                                           int eFrontPassOp, int eFrontFailOp, int eFrontDepthFailOp, int eFrontFunc);

// src: GUESS (confidence: low)
class Renderer_00822f90
{
public:
    unsigned int AddRenderStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode, float fDepthBias,
                                 unsigned char ucStencilReadMask, unsigned char ucStencilWriteMask, int eBackPassOp,
                                 int eBackFailOp, int eBackDepthFailOp, int eBackFunc, int eFrontPassOp,
                                 // src: GUESS (confidence: low) [0x00822f90]
                                 int eFrontFailOp, int eFrontDepthFailOp, int eFrontFunc);

    // src: GUESS (confidence: low)
    char m_pad00000[0x31364];
    // src: GUESS (confidence: low)
    RenderStates_00822c40 m_akRenderStates[0x100];
    // src: GUESS (confidence: low)
    char m_pad32b64[0x1404];
    // src: GUESS (confidence: low)
    unsigned int m_uiRenderStates;
};

unsigned int Renderer_00822f90::AddRenderStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode,
                                          float fDepthBias, unsigned char ucStencilReadMask,
                                          unsigned char ucStencilWriteMask, int eBackPassOp, int eBackFailOp,
                                          int eBackDepthFailOp, int eBackFunc, int eFrontPassOp, int eFrontFailOp,
                                          int eFrontDepthFailOp, int eFrontFunc)
{
    // c5d-review: the original calls this as a member function (it sets ecx); f_00822c40.cpp has it as a plain
    // stdcall function, which doesn't use the object.
    typedef void (__thiscall *Create_00822f90)(Renderer_00822f90*, RenderStates_00822c40*, bool, bool, int, int, float, bool,
                                        unsigned char, unsigned char, int, int, int, int, int, int, int, int);
    ((Create_00822f90)CreateRenderStates_00822c40)(this, &m_akRenderStates[m_uiRenderStates], bDepthEnable, bDepthWrite,
                                             eDepthFunc, eCullMode, fDepthBias, true, ucStencilReadMask, ucStencilWriteMask,
                                             eBackPassOp, eBackFailOp, eBackDepthFailOp, eBackFunc, eFrontPassOp,
                                             eFrontFailOp, eFrontDepthFailOp, eFrontFunc);
    return m_uiRenderStates++;
}
