// c5d-cflags: -/EHsc -/GL +/GS-
// Makes the swap chain for a window or for the full screen, with the views of its back buffer and of the depth
// buffer. Returns 0, 2 when there is no swap chain or 3 when there is no device.
#include <stdio.h>

// src: SDK (D3D11)
struct Guid_00827f70
{
    unsigned long m_aulData[4];
};
// src: SDK (D3D11)
struct Texture_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct View_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
};
// src: SDK (D3D11)
struct ViewDesc_00827f70
{
    int Format;
    int ViewDimension;
    unsigned int MipSlice;
    unsigned int m_auiRest[2];
};
// src: SDK (D3D11)
struct Device_00827f70
{
    // src: SDK (D3D11)
    virtual long __stdcall QueryInterface(const Guid_00827f70& kId, void** ppObject) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: SDK (D3D11)
    virtual long __stdcall CreateRenderTargetView(Texture_00827f70* pTexture, const ViewDesc_00827f70* pDesc, View_00827f70** ppView) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: SDK (D3D11)
    virtual long __stdcall CheckMultisampleQualityLevels(int iFormat, unsigned int uiCount, unsigned int* puiLevels) = 0;
};
// src: SDK (D3D11)
struct SwapDesc_00827f70
{
    unsigned int Width;
    unsigned int Height;
    unsigned int RefreshNumerator;
    unsigned int RefreshDenominator;
    int Format;
    int ScanlineOrdering;
    int Scaling;
    unsigned int SampleCount;
    unsigned int SampleQuality;
    unsigned int BufferUsage;
    unsigned int BufferCount;
    void* OutputWindow;
    int Windowed;
    int SwapEffect;
    unsigned int Flags;
};
// src: SDK (D3D11)
struct SwapChain_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: SDK (D3D11)
    virtual long __stdcall GetBuffer(unsigned int uiBuffer, const Guid_00827f70& kId, void** ppSurface) = 0;
    // src: SDK (D3D11)
    virtual long __stdcall SetFullscreenState(int bFullscreen, void* pTarget) = 0;
};
// src: SDK (D3D11)
struct DxgiDevice_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: SDK (D3D11)
    virtual long __stdcall GetParent(const Guid_00827f70& kId, void** ppParent) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: SDK (D3D11)
    virtual long __stdcall SetMaximumFrameLatency(unsigned int uiMaxLatency) = 0;
};
// src: SDK (D3D11)
struct DxgiAdapter_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: SDK (D3D11)
    virtual long __stdcall GetParent(const Guid_00827f70& kId, void** ppParent) = 0;
};
// src: SDK (D3D11)
struct DxgiFactory_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK (D3D11)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: SDK (D3D11)
    virtual long __stdcall MakeWindowAssociation(void* hWnd, unsigned int uiFlags) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: SDK (D3D11)
    virtual long __stdcall CreateSwapChain(DxgiDevice_00827f70* pDevice, SwapDesc_00827f70* pDesc, SwapChain_00827f70** ppSwapChain) = 0;
};
// The ids of the interfaces.
// src: EXE [0x00a17408]
extern const Guid_00827f70 g_kDxgiDeviceId_00827f70;
// src: EXE [0x009c842c]
extern const Guid_00827f70 g_kDxgiAdapterId_00827f70;
// src: EXE [0x00a173e8]
extern const Guid_00827f70 g_kDxgiFactoryId_00827f70;
// src: EXE [0x009c841c]
extern const Guid_00827f70 g_kDxgiDevice1Id_00827f70;
// src: EXE [0x00a173f8]
extern const Guid_00827f70 g_kTexture2DId_00827f70;

// src: GUESS (confidence: low)
struct Mode_00827f70
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    int m_i08;
    int m_iScaling;  // +0x0c
    int m_ai10[2];
    unsigned int m_uiRefreshNumerator;  // +0x18
    unsigned int m_uiRefreshDenominator;
};
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_00827f70 g_akModes_00827f70[];
// src: GUESS (confidence: low) [0x02e96dec]
extern SwapDesc_00827f70 g_kSwapDesc_00827f70;
// src: GUESS (confidence: low) [0x02ea1440]
extern SwapChain_00827f70* g_pSwapChain_00827f70;
// src: GUESS (confidence: low) [0x02ea143c]
extern Device_00827f70* g_pDevice_00827f70;
// src: GUESS (confidence: low) [0x02e96d74]
extern View_00827f70* g_pBackBufferView_00827f70;
// src: GUESS (confidence: low) [0x04aca2c8]
extern View_00827f70* g_apDepthViews_00827f70[];
// src: GUESS (confidence: low) [0x02cdae9c]
extern int g_iDepthView_00827f70;
// src: GUESS (confidence: low) [0x02df6cfe]
extern bool g_bFullscreen_00827f70;
// src: GUESS (confidence: low) [0x02ea20fc]
extern unsigned int g_uiMaxLatency_00827f70;
// src: GUESS (confidence: low) [0x02ea20f0]
extern unsigned int g_uiBackWidth_00827f70;
// src: GUESS (confidence: low) [0x02ea20f4]
extern unsigned int g_uiBackHeight_00827f70;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_00827f70;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_00827f70;

// src: GUESS (confidence: low)
__forceinline void Release_00827f70(View_00827f70*& pView)
{
    if (pView)
        pView->Release();
    pView = 0;
}
// src: GUESS (confidence: low)
class Renderer_00827f70
{
public:
    // src: GUESS (confidence: low) [0x00827f70]
    int MakeSwapChain(unsigned int uiWidth, unsigned int uiHeight, int iMode, unsigned int uiSamples, int bFullscreen, void* hWnd);
    // src: GUESS (confidence: low) [0x00825350]
    View_00827f70* CreateDepthStencil(unsigned int uiWidth, unsigned int uiHeight, int iFormat, unsigned int uiSamples, unsigned int uiQuality);
};

int Renderer_00827f70::MakeSwapChain(unsigned int uiWidth, unsigned int uiHeight, int iMode, unsigned int uiSamples, int bFullscreen, void* hWnd)
{
    int iResult = 0;
    SwapDesc_00827f70 kDesc = g_kSwapDesc_00827f70;
    if (g_bFullscreen_00827f70 && g_pSwapChain_00827f70)
        g_pSwapChain_00827f70->SetFullscreenState(0, 0);
    Release_00827f70(g_pBackBufferView_00827f70);
    Release_00827f70(g_apDepthViews_00827f70[g_iDepthView_00827f70]);
    if (g_pSwapChain_00827f70)
        g_pSwapChain_00827f70->Release();
    g_pSwapChain_00827f70 = 0;
    g_bFullscreen_00827f70 = bFullscreen != 0;
    if (!g_pDevice_00827f70)
        return 3;
    unsigned int uiLevels;
    g_pDevice_00827f70->CheckMultisampleQualityLevels(kDesc.Format, uiSamples, &uiLevels);
    if (uiLevels == 0)
    {
        char szText[0x100];
        sprintf(szText, "%uxMSAA not supported on this HW.  MSAA will be disabled.", uiSamples);
        uiSamples = 1;
    }
    kDesc.BufferCount = 1;
    kDesc.BufferUsage = 0x20;
    kDesc.SampleCount = uiSamples;
    kDesc.SampleQuality = 0;
    if (bFullscreen)
    {
        kDesc.Width = g_akModes_00827f70[iMode].m_uiWidth;
        kDesc.Height = g_akModes_00827f70[iMode].m_uiHeight;
        kDesc.RefreshNumerator = g_akModes_00827f70[iMode].m_uiRefreshNumerator;
        kDesc.RefreshDenominator = g_akModes_00827f70[iMode].m_uiRefreshDenominator;
        kDesc.Flags |= 2;
        switch (g_akModes_00827f70[iMode].m_iScaling)
        {
        case 0:
            kDesc.Scaling = 0;
            break;
        case 1:
            kDesc.Scaling = 2;
            break;
        case 2:
            kDesc.Scaling = 1;
            break;
        }
        kDesc.Windowed = 0;
    }
    else
    {
        kDesc.Width = uiWidth;
        kDesc.Height = uiHeight;
        kDesc.RefreshDenominator = 1;
        kDesc.RefreshNumerator = 60;
        kDesc.Scaling = 0;
        kDesc.Windowed = 1;
        kDesc.Flags = 0;
    }
    DxgiDevice_00827f70* pDxgiDevice;
    g_pDevice_00827f70->QueryInterface(g_kDxgiDeviceId_00827f70, (void**)&pDxgiDevice);
    DxgiAdapter_00827f70* pAdapter;
    pDxgiDevice->GetParent(g_kDxgiAdapterId_00827f70, (void**)&pAdapter);
    DxgiFactory_00827f70* pFactory;
    pAdapter->GetParent(g_kDxgiFactoryId_00827f70, (void**)&pFactory);
    DxgiDevice_00827f70* pDxgiDevice1 = 0;
    g_pDevice_00827f70->QueryInterface(g_kDxgiDevice1Id_00827f70, (void**)&pDxgiDevice1);
    if (pDxgiDevice1)
    {
        pDxgiDevice1->SetMaximumFrameLatency(g_uiMaxLatency_00827f70);
        pDxgiDevice1->Release();
    }
    pFactory->CreateSwapChain(pDxgiDevice, &kDesc, &g_pSwapChain_00827f70);
    pFactory->MakeWindowAssociation(hWnd, 3);
    pAdapter->Release();
    pDxgiDevice->Release();
    pFactory->Release();
    g_kSwapDesc_00827f70 = kDesc;
    g_uiBackWidth_00827f70 = kDesc.Width;
    g_uiBackHeight_00827f70 = kDesc.Height;
    ViewDesc_00827f70 kViewDesc;
    kViewDesc.Format = kDesc.Format;
    kViewDesc.ViewDimension = uiSamples ? 6 : 4;
    kViewDesc.MipSlice = 0;
    if (g_pSwapChain_00827f70)
    {
        Texture_00827f70* pTexture;
        g_pSwapChain_00827f70->GetBuffer(0, g_kTexture2DId_00827f70, (void**)&pTexture);
        g_pDevice_00827f70->CreateRenderTargetView(pTexture, &kViewDesc, &g_pBackBufferView_00827f70);
        pTexture->Release();
        g_apDepthViews_00827f70[g_iDepthView_00827f70] = CreateDepthStencil(g_kSwapDesc_00827f70.Width, g_kSwapDesc_00827f70.Height, 0x2d, g_kSwapDesc_00827f70.SampleCount, 0);
    }
    else
    {
        iResult = 2;
    }
    g_uiWidth_00827f70 = kDesc.Width;
    g_uiHeight_00827f70 = kDesc.Height;
    return iResult;
}
