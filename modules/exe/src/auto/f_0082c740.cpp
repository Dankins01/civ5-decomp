// c5d-cflags: -/EHsc -/GL
// Creates an empty cube texture with a render target for every face of every level and registers it with the renderer.

struct ID3D11Texture2D;
// src: GUESS (confidence: low)
struct TextureDesc_0082c740
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiLevels;
    unsigned int m_uiLayers;
    int m_iFormat;
    unsigned int m_uiSamples;
    unsigned int m_uiQuality;
    int m_iUsage;
    unsigned int m_uiBindFlags;
    unsigned int m_uiAccessFlags;
    unsigned int m_uiMiscFlags;
};
// src: GUESS (confidence: low)
struct TargetDesc_0082c740
{
    int m_iFormat;
    int m_iDimension;
    unsigned int m_uiLevel;
    unsigned int m_uiFirstLayer;
    unsigned int m_uiLayers;
};
// src: GUESS (confidence: low)
struct ViewDesc_0082c740
{
    int m_iFormat;
    int m_iDimension;
    unsigned int m_uiFirstLevel;
    unsigned int m_uiLevels;
    unsigned int m_aui10[2];
};
// src: GUESS (confidence: low)
class Device_0082c740
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateTexture2D(const TextureDesc_0082c740* pkDesc, const void* pData, ID3D11Texture2D** ppTexture);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateShaderResourceView(ID3D11Texture2D* pTexture, const ViewDesc_0082c740* pkDesc, void** ppView);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateRenderTargetView(ID3D11Texture2D* pTexture, const TargetDesc_0082c740* pkDesc, void** ppView);
};
// src: GUESS (confidence: medium) [0x02ea143c]
extern Device_0082c740* g_pDevice_0082c740;
// src: GUESS (confidence: low)
class Pool_0082c740
{
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();

    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082c740 g_kPool_0082c740;
// src: GUESS (confidence: low)
struct Views_0082c740
{
    void* m_pView;     // +0x00
    void* m_pAltView;  // +0x04
    int m_i08;
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_0082c740 g_akViews_0082c740[];
// src: GUESS (confidence: low)
struct Texture_0082c740
{
    // src: GUESS (confidence: low)
    __forceinline void ClearLinks()
    {
        int i = 0x36;
        do
        {
            --i;
            m_apLinks[i] = 0;
        } while (i);
    }

    bool m_bUsed;                  // +0x000
    bool m_bTarget;                // +0x001
    bool m_b02;
    void* m_apLinks[0x36];         // +0x004
    char m_ac0dc[0x28c - 0xdc];
    unsigned int m_uiWidth;        // +0x28c
    unsigned int m_uiHeight;       // +0x290
    unsigned int m_uiLevels;       // +0x294
    unsigned int m_uiLayers;       // +0x298
    unsigned int m_uiBytes;        // +0x29c
    int m_i2a0;
    int m_i2a4;
    int m_i2a8;
    int m_iKind;                   // +0x2ac
    int m_iUser;                   // +0x2b0
    int m_iFormat;                 // +0x2b4
    ID3D11Texture2D* m_pTexture;   // +0x2b8
    void* m_apTargets[0x36];       // +0x2bc
    int m_iSizeClass;              // +0x394
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_0082c740 g_akTextures_0082c740[];
// src: GUESS (confidence: low) [0x02d31ea0]
extern int g_aiSizeClasses_0082c740[10];
// src: GUESS (confidence: low) [0x0082f510]
unsigned int TextureSize_0082c740(int iWidth, int iHeight, int iDepth, unsigned int uiLevels, unsigned int uiFormat);
    // src: GUESS (confidence: low)
    __forceinline int GetSizeClass_0082c740(int iSize)
{
    unsigned int i;
    for (i = 0; i < 10; ++i)
    {
        if ((unsigned int)iSize == (0x800u >> i))
            break;
    }
    if (i == 10)
        return 0;
    return g_aiSizeClasses_0082c740[i];
}
    // src: GUESS (confidence: low)
    __forceinline unsigned int CountLevels_0082c740(int iSize)
{
    unsigned int uiLevels = 0;
    while (iSize)
    {
        ++uiLevels;
        iSize >>= 1;
    }
    return uiLevels;
}

// src: GUESS (confidence: low) [0x0082c740]
int __stdcall CreateCubeTexture_0082c740(int iSize, unsigned int uiLevels, int iFormat, int iUser)
{
    if (iFormat == 0x102)
        iFormat = 0x1c;
    int iTextureFormat = iFormat;
    int iAltFormat = 0;
    bool bAlt = false;
    int iViewFormat;
    if (iFormat == 0x1c)
    {
        iTextureFormat = 0x1b;
        iViewFormat = 0x1c;
        iAltFormat = 0x1d;
        bAlt = true;
    }
    else
        iViewFormat = iFormat;
    if (uiLevels == 0)
        uiLevels = CountLevels_0082c740(iSize);
    TextureDesc_0082c740 kDesc;
    kDesc.m_uiWidth = iSize;
    kDesc.m_uiHeight = iSize;
    kDesc.m_uiLevels = uiLevels;
    kDesc.m_uiLayers = 6;
    kDesc.m_iFormat = iTextureFormat;
    kDesc.m_iUsage = 0;
    kDesc.m_uiBindFlags = 0x28;
    kDesc.m_uiAccessFlags = 0;
    kDesc.m_uiSamples = 1;
    kDesc.m_uiQuality = 0;
    kDesc.m_uiMiscFlags = (uiLevels != 1 ? 1 : 0) + 4;
    ID3D11Texture2D* pTexture;
    g_pDevice_0082c740->CreateTexture2D(&kDesc, 0, &pTexture);
    int iTexture = g_kPool_0082c740.New();
    Texture_0082c740& kTexture = g_akTextures_0082c740[iTexture];
    kTexture.m_iSizeClass = GetSizeClass_0082c740(iSize);
    kTexture.m_bUsed = true;
    kTexture.m_uiWidth = iSize;
    kTexture.m_uiHeight = iSize;
    kTexture.m_uiLevels = uiLevels;
    kTexture.m_uiLayers = 6;
    kTexture.m_uiBytes = TextureSize_0082c740(iSize, iSize, 1, uiLevels, iFormat) * kTexture.m_uiLayers;
    kTexture.m_pTexture = pTexture;
    kTexture.m_iUser = iUser;
    kTexture.m_iFormat = iFormat;
    kTexture.m_bTarget = true;
    kTexture.m_i2a0 = 0;
    kTexture.m_i2a4 = 0;
    kTexture.m_iKind = 2;
    TargetDesc_0082c740 kTarget;
    kTarget.m_iFormat = iFormat;
    kTarget.m_iDimension = 5;
    kTarget.m_uiLayers = 1;
    unsigned int uiTarget = 0;
    for (unsigned int uiLevel = 0; uiLevel < uiLevels && uiTarget < 0x36; ++uiLevel)
    {
        kTarget.m_uiLevel = uiLevel;
        for (unsigned int uiFace = 0; uiFace < 6 && uiTarget < 0x36; ++uiFace)
        {
            kTarget.m_uiFirstLayer = uiFace * uiLevels;
            g_pDevice_0082c740->CreateRenderTargetView(pTexture, &kTarget, &kTexture.m_apTargets[uiTarget]);
            ++uiTarget;
        }
    }
    for (unsigned int i = uiTarget; i < 0x36; ++i)
        kTexture.m_apTargets[i] = 0;
    kTexture.m_b02 = false;
    kTexture.ClearLinks();
    ViewDesc_0082c740 kView;
    kView.m_iFormat = iViewFormat;
    kView.m_iDimension = 9;
    kView.m_uiLevels = uiLevels;
    kView.m_uiFirstLevel = 0;
    g_pDevice_0082c740->CreateShaderResourceView(pTexture, &kView, &g_akViews_0082c740[iTexture].m_pView);
    if (bAlt)
    {
        kView.m_iFormat = iAltFormat;
        g_pDevice_0082c740->CreateShaderResourceView(pTexture, &kView, &g_akViews_0082c740[iTexture].m_pAltView);
    }
    return iTexture;
}
