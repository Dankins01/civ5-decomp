// c5d-cflags: -/EHsc -/GL
// Closes the renderer: draws the last frame, frees the renderer, leaves full screen and lets go of Direct3D.
#include <d3d11.h>
#include <dxgi.h>
// src: GUESS (confidence: low)
class List_00827200
{
public:
    // src: GUESS (confidence: low) [0x00468f20]
    void Add(int* piItem);
};
// src: GUESS (confidence: low) [0x02ea2104]
extern int g_iItem_00827200;
// src: GUESS (confidence: low) [0x02ea5110]
extern List_00827200 g_kList_00827200;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255d0]
    bool Present();
    // src: GUESS (confidence: low) [0x00828550]
    ~Textures_0044d0f0();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: low) [0x00821110]
    void Clear();
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext* g_pImmediateContext_02ea1444;
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;
// src: GUESS (confidence: low) [0x02ea1440]
extern IDXGISwapChain* g_pSwapChain_02ea1440;
// src: GUESS (confidence: low) [0x02ea1438]
extern IUnknown* g_pUnknown_02ea1438;
// src: GUESS (confidence: low) [0x02ea2108]
extern BufferMemory_00823df0 g_kBufferMemory_02ea2108;
// src: GUESS (confidence: low) [0x00829ff0]
void CloseRenderer_00829ff0()
{
    g_kList_00827200.Add(&g_iItem_00827200);
    g_pkTextures_0044d0f0->Present();
    delete g_pkTextures_0044d0f0;
    g_pkTextures_0044d0f0 = 0;
    if (g_pImmediateContext_02ea1444)
        g_pImmediateContext_02ea1444->Release();
    if (g_pDevice_02ea143c)
        g_pDevice_02ea143c->Release();
    if (g_pSwapChain_02ea1440)
    {
        BOOL bFullscreen;
        IDXGIOutput* pTarget;
        g_pSwapChain_02ea1440->GetFullscreenState(&bFullscreen, &pTarget);
        if (bFullscreen)
            g_pSwapChain_02ea1440->SetFullscreenState(FALSE, 0);
        g_pSwapChain_02ea1440->Release();
    }
    if (g_pUnknown_02ea1438)
        g_pUnknown_02ea1438->Release();
    g_pDevice_02ea143c = 0;
    g_pImmediateContext_02ea1444 = 0;
    g_pSwapChain_02ea1440 = 0;
    g_kBufferMemory_02ea2108.Clear();
}
