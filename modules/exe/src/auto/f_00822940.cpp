// c5d-cflags: -/EHsc -/GL
// Makes a texture that can be drawn into, with a view on each of its levels to draw to and one or two views to read it by,
// and keeps it all in the tables under the texture's number.

// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct ID3D11RenderTargetView;
// src: SDK (D3D11)
struct D3D11_SUBRESOURCE_DATA;
// src: SDK (D3D11)
struct D3D11_TEXTURE2D_DESC
{
    unsigned int Width;
    unsigned int Height;
    unsigned int MipLevels;
    unsigned int ArraySize;
    int Format;
    unsigned int SampleCount;
    unsigned int SampleQuality;
    int Usage;
    unsigned int BindFlags;
    unsigned int CPUAccessFlags;
    unsigned int MiscFlags;
};
// src: SDK (D3D11)
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    int Format;
    int ViewDimension;
    unsigned int MostDetailedMip;
    unsigned int MipLevels;
    unsigned int m_auiOther[2];
};
// src: SDK (D3D11)
struct D3D11_RENDER_TARGET_VIEW_DESC
{
    int Format;
    int ViewDimension;
    unsigned int MipSlice;
    unsigned int m_auiOther[2];
};
// src: SDK (D3D11)
struct ID3D11Device
{
    virtual void __stdcall Slot00() = 0;
    virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0;
    virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0;
    virtual long __stdcall CreateTexture2D(const D3D11_TEXTURE2D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pData,
        ID3D11Resource** ppTexture) = 0;
    virtual void __stdcall Slot06() = 0;
    virtual long __stdcall CreateShaderResourceView(ID3D11Resource* pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc,
        ID3D11ShaderResourceView** ppView) = 0;
    virtual void __stdcall Slot08() = 0;
    virtual long __stdcall CreateRenderTargetView(ID3D11Resource* pResource, const D3D11_RENDER_TARGET_VIEW_DESC* pDesc,
        ID3D11RenderTargetView** ppView) = 0;
};
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
struct Views_00822940
{
    ID3D11ShaderResourceView* m_pView;
    ID3D11ShaderResourceView* m_pSrgbView;
    int m_i08;
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00822940 g_akViews_00822940[];
// src: GUESS (confidence: low)
struct Texture_00822940
{
    bool m_b000;
    unsigned char m_ucSamples;
    bool m_b002;
    int m_ai004[54];
    char m_ac0dc[0x1b0];
    unsigned int m_uiWidth;         // +0x28c
    unsigned int m_uiHeight;
    unsigned int m_uiLevels;
    int m_i298;
    int m_iSize;                    // +0x29c
    int m_i2a0;
    int m_i2a4;
    int m_i2a8;
    int m_iType;                    // +0x2ac
    int m_iUse;                     // +0x2b0
    int m_iFormat;                  // +0x2b4
    ID3D11Resource* m_pResource;    // +0x2b8
    ID3D11RenderTargetView* m_apTargets[54];  // +0x2bc
    int m_iDepthView;               // +0x394
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_00822940 g_akTextures_00822940[];
// src: GUESS (confidence: low) [0x02cdae9c]
extern int g_iDepthView_00822940;
// src: GUESS (confidence: low) [0x0082f510]
int GetTextureSize_00822940(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiSlices, unsigned int uiLevels, int iFormat);

// src: GUESS (confidence: low)
class Textures_00822940
{
public:
    // src: GUESS (confidence: low) [0x0000822940]
    void CreateTarget(int iTexture, int iWidth, int iHeight, int iLevels, int iFormat, int iUse, unsigned int uiSamples,
                      int iDepthView);
    // src: GUESS (confidence: low) [0x008218a0]
    int GetDepthView(int iSize);
};

void Textures_00822940::CreateTarget(int iTexture, int iWidth, int iHeight, int iLevels, int iFormat, int iUse,
                                    unsigned int uiSamples, int iDepthView)
{
    if (iFormat == 0x102)
        iFormat = 28;
    int iBaseFormat = iFormat;
    int iViewFormat;
    int iSrgbFormat = 0;
    bool bSrgb = false;
    if (iFormat == 28)
    {
        iBaseFormat = 27;
        iViewFormat = 28;
        iSrgbFormat = 29;
        bSrgb = true;
    }
    else
        iViewFormat = iFormat;
    if (iLevels == 0)
    {
        int iCount = 0;
        for (int iSize = iWidth; iSize; iSize >>= 1)
            ++iCount;
        iLevels = iCount;
    }
    const bool bMulti = uiSamples > 1;
    D3D11_TEXTURE2D_DESC kDesc;
    kDesc.Width = iWidth;
    kDesc.Height = iHeight;
    kDesc.MipLevels = iLevels;
    kDesc.ArraySize = 1;
    kDesc.Format = iBaseFormat;
    kDesc.Usage = 0;
    kDesc.BindFlags = 0x28;
    kDesc.CPUAccessFlags = 0;
    kDesc.MiscFlags = iLevels != 1;
    kDesc.SampleCount = bMulti ? uiSamples : 1;
    kDesc.SampleQuality = 0;
    ID3D11Resource* pResource;
    g_pDevice_02ea143c->CreateTexture2D(&kDesc, 0, &pResource);

    Texture_00822940& kTexture = g_akTextures_00822940[iTexture];
    if (iDepthView == 0)
        iDepthView = iWidth == iHeight ? GetDepthView(iWidth) : g_iDepthView_00822940;
    kTexture.m_iDepthView = iDepthView;
    kTexture.m_b000 = true;
    kTexture.m_uiWidth = iWidth;
    kTexture.m_uiHeight = iHeight;
    kTexture.m_uiLevels = iLevels;
    kTexture.m_i298 = 1;
    kTexture.m_iSize = GetTextureSize_00822940(iWidth, iHeight, 1, iLevels, iFormat);
    kTexture.m_iFormat = iFormat;
    kTexture.m_ucSamples = bMulti ? uiSamples : 1;
    kTexture.m_pResource = pResource;
    kTexture.m_iUse = iUse;
    kTexture.m_i2a0 = 0;
    kTexture.m_i2a4 = 0;
    kTexture.m_iType = 0;
    kTexture.m_b002 = false;
    int j = 54;
    do
    {
        --j;
        kTexture.m_ai004[j] = 0;
    } while (j != 0);

    const int iDimension = bMulti ? 6 : 4;
    D3D11_RENDER_TARGET_VIEW_DESC kTarget;
    kTarget.Format = iFormat;
    kTarget.ViewDimension = iDimension;
    const unsigned int uiViews = kTexture.m_uiLevels < 54 ? kTexture.m_uiLevels : 54;
    unsigned int i = 0;
    for (; i < uiViews; ++i)
    {
        kTarget.MipSlice = i;
        g_pDevice_02ea143c->CreateRenderTargetView(pResource, &kTarget, &kTexture.m_apTargets[i]);
    }
    for (i = uiViews; i < 54; ++i)
        kTexture.m_apTargets[i] = 0;

    D3D11_SHADER_RESOURCE_VIEW_DESC kView;
    kView.Format = iViewFormat;
    kView.ViewDimension = iDimension;
    kView.MipLevels = iLevels;
    kView.MostDetailedMip = 0;
    g_pDevice_02ea143c->CreateShaderResourceView(pResource, &kView, &g_akViews_00822940[iTexture].m_pView);
    if (bSrgb)
    {
        kView.Format = iSrgbFormat;
        g_pDevice_02ea143c->CreateShaderResourceView(pResource, &kView, &g_akViews_00822940[iTexture].m_pSrgbView);
    }
}
