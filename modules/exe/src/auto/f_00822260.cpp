// c5d-cflags: -/EHsc -/GL
// Makes one texture out of several with the same size, each a layer of it, and the views on it; keeps both, with the
// sizes, in the tables under the texture's number.

// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct D3D11_SUBRESOURCE_DATA
{
    // src: GUESS (confidence: low) [0x0045e0a0]
    static void* operator new[](unsigned int uiSize, int iUnknown, const char* szFile, int iLine, int iPool, int iFlags);
    // src: GUESS (confidence: low) [0x0045e060]
    static void operator delete[](void* p);
    const void* pSysMem;
    unsigned int SysMemPitch;
    unsigned int SysMemSlicePitch;
};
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
    unsigned int FirstArraySlice;
    unsigned int ArraySize;
};
// Only the slots this file calls are named; the rest keep the vtable layout.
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
};
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
struct Level_00822260
{
    unsigned int m_uiPitch;
    unsigned int m_uiSlicePitch;
    const void* m_apData[9];
};
// src: GUESS (confidence: low)
struct TextureDesc_00822260
{
    int m_iFormat;
    int m_iType;                    // 0 for flat, 1 for solid, 2 for cube
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiDepth;         // +0x010
    char m_ac014[0x28];
    Level_00822260 m_akLevels[16]; // +0x03c
    char m_ac2fc[0x24];
    int m_i320;
    unsigned int m_uiLevels;        // +0x324
};
// src: GUESS (confidence: low)
struct Views_00822260
{
    ID3D11ShaderResourceView* m_pView;
    ID3D11ShaderResourceView* m_pSrgbView;
    int m_i08;
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00822260 g_akViews_00822260[];
// src: GUESS (confidence: low)
struct Texture_00822260
{
    bool m_b000;
    bool m_b001;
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
    int m_i2b0;
    int m_iFormat;                  // +0x2b4
    ID3D11Resource* m_pResource;    // +0x2b8
    int m_ai2bc[54];
    int m_i394;
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_00822260 g_akTextures_00822260[];
// src: GUESS (confidence: low) [0x0082f510]
int GetTextureSize_00822260(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiSlices, unsigned int uiLevels, int iFormat);

// The renderer's own file name, "..\\dx11\\D3D11Renderer.cpp", which the program has several times.
// src: GUESS (confidence: low) [0x009c8188]
extern const char g_szFile_009c8188[];

// src: GUESS (confidence: low) [0x0000822260]
bool __stdcall CreateTextureArray_00822260(int iTexture, const TextureDesc_00822260* const* ppDescs, unsigned int uiCount)
{
    int iFormat = ppDescs[0]->m_iFormat;
    int iViewFormat;
    int iSrgbFormat = 0;
    bool bSrgb = false;
    if (iFormat == 28)
    {
        iFormat = 27;
        iViewFormat = 28;
        iSrgbFormat = 29;
        bSrgb = true;
    }
    else if (iFormat == 71)
    {
        iFormat = 70;
        iViewFormat = 71;
        iSrgbFormat = 72;
        bSrgb = true;
    }
    else if (iFormat == 74)
    {
        iFormat = 73;
        iViewFormat = 74;
        iSrgbFormat = 75;
        bSrgb = true;
    }
    else if (iFormat == 77)
    {
        iFormat = 76;
        iViewFormat = 77;
        iSrgbFormat = 78;
        bSrgb = true;
    }
    else
        iViewFormat = iFormat;

    const unsigned int uiFaces = ppDescs[0]->m_iType ? 6 : 1;
    D3D11_TEXTURE2D_DESC kDesc;
    kDesc.Width = ppDescs[0]->m_uiWidth;
    kDesc.Height = ppDescs[0]->m_uiHeight;
    kDesc.MipLevels = ppDescs[0]->m_uiLevels;
    kDesc.ArraySize = uiFaces * uiCount;
    kDesc.Format = iFormat;
    kDesc.SampleCount = 1;
    kDesc.SampleQuality = 0;
    kDesc.Usage = 0;
    kDesc.BindFlags = 8;
    kDesc.CPUAccessFlags = 0;
    kDesc.MiscFlags = ppDescs[0]->m_iType ? 4 : 0;

    D3D11_SUBRESOURCE_DATA* pkData = new (1, g_szFile_009c8188, 0xb05, 9, 0) D3D11_SUBRESOURCE_DATA[kDesc.ArraySize * kDesc.MipLevels];
    unsigned int uiData = 0;
    for (unsigned int k = 0; k < uiCount; ++k)
    {
        for (unsigned int j = 0; j < uiFaces; ++j)
        {
            for (unsigned int i = 0; i < ppDescs[0]->m_uiLevels; ++i)
            {
                pkData[uiData].pSysMem = ppDescs[k]->m_akLevels[i].m_apData[j];
                pkData[uiData].SysMemPitch = ppDescs[k]->m_akLevels[i].m_uiPitch;
                pkData[uiData].SysMemSlicePitch = pkData[uiData].SysMemPitch;
                ++uiData;
            }
        }
    }
    ID3D11Resource* pResource = 0;
    g_pDevice_02ea143c->CreateTexture2D(&kDesc, pkData, &pResource);
    delete[] pkData;

    ID3D11ShaderResourceView* pView = 0;
    ID3D11ShaderResourceView* pSrgbView = 0;
    D3D11_SHADER_RESOURCE_VIEW_DESC kView;
    kView.Format = iViewFormat;
    if (ppDescs[0]->m_iType == 0)
    {
        kView.MostDetailedMip = 0;
        kView.MipLevels = ppDescs[0]->m_uiLevels;
        kView.FirstArraySlice = 0;
        kView.ArraySize = uiCount;
        kView.ViewDimension = 5;
    }
    if (ppDescs[0]->m_iType == 2)
    {
        kView.MostDetailedMip = 0;
        kView.MipLevels = ppDescs[0]->m_uiLevels;
        kView.FirstArraySlice = 0;
        kView.ArraySize = uiCount;
        kView.ViewDimension = 10;
    }
    g_pDevice_02ea143c->CreateShaderResourceView(pResource, &kView, &pView);
    if (bSrgb)
    {
        kView.Format = iSrgbFormat;
        g_pDevice_02ea143c->CreateShaderResourceView(pResource, &kView, &pSrgbView);
    }

    g_akViews_00822260[iTexture].m_pView = pView;
    g_akViews_00822260[iTexture].m_pSrgbView = pSrgbView;
    Texture_00822260& kTexture = g_akTextures_00822260[iTexture];
    kTexture.m_iFormat = ppDescs[0]->m_iFormat;
    kTexture.m_uiWidth = ppDescs[0]->m_uiWidth;
    kTexture.m_uiHeight = ppDescs[0]->m_uiHeight;
    kTexture.m_uiLevels = ppDescs[0]->m_uiLevels;
    kTexture.m_i298 = uiCount;
    kTexture.m_i2a0 = 0;
    kTexture.m_iType = ppDescs[0]->m_iType;
    kTexture.m_pResource = pResource;
    kTexture.m_b000 = false;
    for (unsigned int k = 0; k < 54; ++k)
        kTexture.m_ai2bc[k] = 0;
    kTexture.m_b002 = false;
    int i = 54;
    do
    {
        --i;
        kTexture.m_ai004[i] = 0;
    } while (i != 0);
    GetTextureSize_00822260(kTexture.m_uiWidth, kTexture.m_uiHeight, ppDescs[0]->m_uiDepth, kTexture.m_uiLevels, kTexture.m_iFormat);
    return true;
}
