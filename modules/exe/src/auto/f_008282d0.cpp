// c5d-cflags: -/EHsc -/GL
// Clears the renderer's table of render states and creates the twelve standard ones: depth test and depth write
// on or off, with back faces, front faces or no faces left out.
#include <string.h>

// Rasterizer and depth-stencil states that belong together.
// src: GUESS (confidence: low)
struct RenderStates_008282d0
{
    void* m_apRasterizer[4];
    void* m_pDepthStencil;
    bool m_bDepthOrStencil;
};

// src: GUESS (confidence: low)
class Renderer_008282d0
{
public:
    // src: GUESS (confidence: low) [0x008282d0]
    void CreateStandardStates();
    // src: GUESS (confidence: low) [0x00822c40]
    void CreateStates(RenderStates_008282d0* pStates, bool bDepthEnable, bool bDepthWrite, int iDepthFunc,
                      int iCullMode, float fDepthBias = 0.0f, bool bStencilEnable = false,
                      unsigned char ucReadMask = 0, unsigned char ucWriteMask = 0, int iBackPass = 1,
                      int iBackFail = 1, int iBackDepthFail = 1, int iBackFunc = 8, int iFrontPass = 1,
                      int iFrontFail = 1, int iFrontDepthFail = 1, int iFrontFunc = 8);

    char m_ac00000[0x31364];
    RenderStates_008282d0 m_akStates[128];  // +0x31364
    char m_ac31f64[0x33f68 - 0x31f64];
    int m_iStates;                           // +0x33f68
};

void Renderer_008282d0::CreateStandardStates()
{
    memset(m_akStates, 0, sizeof(m_akStates));
    m_iStates = 12;
    CreateStates(&m_akStates[0], true, true, 4, 2);
    CreateStates(&m_akStates[1], false, false, 4, 2);
    CreateStates(&m_akStates[2], false, true, 4, 2);
    CreateStates(&m_akStates[3], true, false, 4, 2);
    CreateStates(&m_akStates[4], true, true, 4, 3);
    CreateStates(&m_akStates[5], false, false, 4, 3);
    CreateStates(&m_akStates[6], false, false, 4, 3);
    CreateStates(&m_akStates[7], true, false, 4, 3);
    CreateStates(&m_akStates[8], true, true, 4, 1);
    CreateStates(&m_akStates[9], false, false, 4, 1);
    CreateStates(&m_akStates[10], true, false, 4, 1);
    CreateStates(&m_akStates[11], true, false, 5, 3);
}
