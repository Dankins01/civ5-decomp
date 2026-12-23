// c5d-cflags: -/GL
// Makes the texture that a description asks for, flat, cube or solid, with all its levels, and the views on it; keeps both,
// with the sizes, in the tables under the texture's number.

// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct D3D11_SUBRESOURCE_DATA
{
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
struct D3D11_TEXTURE3D_DESC
{
    unsigned int Width;
    unsigned int Height;
    unsigned int Depth;
    unsigned int MipLevels;
    int Format;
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
    virtual long __stdcall CreateTexture3D(const D3D11_TEXTURE3D_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pData,
        ID3D11Resource** ppTexture) = 0;
    virtual long __stdcall CreateShaderResourceView(ID3D11Resource* pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc,
        ID3D11ShaderResourceView** ppView) = 0;
};
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
struct Level_00821e20
{
    unsigned int m_uiPitch;
    unsigned int m_uiSlicePitch;
    const void* m_apData[9];
};
// src: GUESS (confidence: low)
struct TextureDesc_00821e20
{
    int m_iFormat;
    int m_iType;                    // 0 for flat, 1 for solid, 2 for cube
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiDepth;         // +0x010
    char m_ac014[0x28];
    Level_00821e20 m_akLevels[16]; // +0x03c
    char m_ac2fc[0x24];
    int m_i320;
    unsigned int m_uiLevels;        // +0x324
};
// src: GUESS (confidence: low)
struct Views_00821e20
{
    ID3D11ShaderResourceView* m_pView;
    ID3D11ShaderResourceView* m_pSrgbView;
    int m_i08;
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00821e20 g_akViews_00821e20[];
// src: GUESS (confidence: low)
struct Texture_00821e20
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
extern Texture_00821e20 g_akTextures_00821e20[];
// src: GUESS (confidence: low) [0x0082f510]
int GetTextureSize_00821e20(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiSlices, unsigned int uiLevels, int iFormat);

// src: GUESS (confidence: low) [0x00821e20]
bool __stdcall CreateTexture_00821e20(int iTexture, const TextureDesc_00821e20* pDesc)
{
    ID3D11Resource* pFlat = 0;
    ID3D11Resource* pSolid = 0;
    ID3D11ShaderResourceView* pSrgbView = 0;
    unsigned int uiSlices = 0;
    ID3D11ShaderResourceView* pView;
    if (pDesc->m_iType != 0 && pDesc->m_iType != 2)
    {
        int iFormat = pDesc->m_iFormat;
        int iViewFormat = 0;
        int iSrgbFormat = 0;
        bool bSrgb = false;
        if (iFormat == 28)
        {
            iFormat = 27;
            iViewFormat = 28;
            iSrgbFormat = 29;
            bSrgb = true;
        }
        D3D11_TEXTURE3D_DESC kDesc;
        kDesc.Width = pDesc->m_uiWidth;
        kDesc.Height = pDesc->m_uiHeight;
        kDesc.Depth = pDesc->m_uiDepth;
        kDesc.MipLevels = pDesc->m_uiLevels;
        kDesc.Format = iFormat;
        kDesc.Usage = 0;
        kDesc.BindFlags = 8;
        kDesc.CPUAccessFlags = 0;
        kDesc.MiscFlags = 0;
        D3D11_SUBRESOURCE_DATA akData[22];
        for (unsigned int i = 0; i < pDesc->m_uiLevels; ++i)
        {
            akData[i].pSysMem = pDesc->m_akLevels[i].m_apData[0];
            akData[i].SysMemPitch = pDesc->m_akLevels[i].m_uiPitch;
            akData[i].SysMemSlicePitch = pDesc->m_akLevels[i].m_uiSlicePitch;
        }
        g_pDevice_02ea143c->CreateTexture3D(&kDesc, akData, &pSolid);
        D3D11_SHADER_RESOURCE_VIEW_DESC kView;
        kView.Format = iViewFormat;
        kView.MostDetailedMip = 0;
        kView.MipLevels = pDesc->m_uiLevels;
        kView.ViewDimension = 8;
        uiSlices = pDesc->m_uiDepth;
        g_pDevice_02ea143c->CreateShaderResourceView(pSolid, &kView, &pView);
        if (bSrgb)
        {
            kView.Format = iSrgbFormat;
            g_pDevice_02ea143c->CreateShaderResourceView(pSolid, &kView, &pSrgbView);
        }
    }
    else
    {
        int iFormat = pDesc->m_iFormat;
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
        unsigned int uiFaces = pDesc->m_iType ? 6 : 1;
        unsigned int uiMisc = pDesc->m_iType ? 4 : 0;
        D3D11_TEXTURE2D_DESC kDesc;
        kDesc.Width = pDesc->m_uiWidth;
        kDesc.Height = pDesc->m_uiHeight;
        kDesc.MipLevels = pDesc->m_uiLevels;
        kDesc.ArraySize = uiFaces;
        kDesc.Format = iFormat;
        kDesc.SampleCount = 1;
        kDesc.SampleQuality = 0;
        kDesc.Usage = 0;
        kDesc.BindFlags = 8;
        kDesc.CPUAccessFlags = 0;
        kDesc.MiscFlags = uiMisc;
        D3D11_SUBRESOURCE_DATA akData[132];
        unsigned int uiData = 0;
        for (unsigned int j = 0; j < uiFaces; ++j)
        {
            for (unsigned int i = 0; i < pDesc->m_uiLevels; ++i)
            {
                akData[uiData].pSysMem = pDesc->m_akLevels[i].m_apData[j];
                akData[uiData].SysMemPitch = pDesc->m_akLevels[i].m_uiPitch;
                akData[uiData].SysMemSlicePitch = 0;
                ++uiData;
            }
        }
        if (akData[0].pSysMem != 0)
            g_pDevice_02ea143c->CreateTexture2D(&kDesc, akData, &pFlat);
        else
            g_pDevice_02ea143c->CreateTexture2D(&kDesc, 0, &pFlat);
        D3D11_SHADER_RESOURCE_VIEW_DESC kView;
        kView.Format = iViewFormat;
        if (pDesc->m_iType == 0)
        {
            kView.MostDetailedMip = 0;
            kView.MipLevels = pDesc->m_uiLevels;
            kView.ViewDimension = 4;
            uiSlices = 1;
        }
        if (pDesc->m_iType == 2)
        {
            kView.MostDetailedMip = 0;
            kView.MipLevels = pDesc->m_uiLevels;
            kView.ViewDimension = 9;
            uiSlices = 6;
        }
        g_pDevice_02ea143c->CreateShaderResourceView(pFlat, &kView, &pView);
        if (bSrgb)
        {
            kView.Format = iSrgbFormat;
            g_pDevice_02ea143c->CreateShaderResourceView(pFlat, &kView, &pSrgbView);
        }
    }
    g_akViews_00821e20[iTexture].m_pView = pView;
    g_akViews_00821e20[iTexture].m_pSrgbView = pSrgbView;
    Texture_00821e20& kTexture = g_akTextures_00821e20[iTexture];
    kTexture.m_iFormat = pDesc->m_iFormat;
    kTexture.m_uiWidth = pDesc->m_uiWidth;
    kTexture.m_uiHeight = pDesc->m_uiHeight;
    kTexture.m_uiLevels = pDesc->m_uiLevels;
    kTexture.m_i2a0 = pDesc->m_i320;
    kTexture.m_iType = pDesc->m_iType;
    kTexture.m_pResource = pFlat;
    kTexture.m_b000 = false;
    kTexture.m_iSize = GetTextureSize_00821e20(pDesc->m_uiWidth, pDesc->m_uiHeight, uiSlices, pDesc->m_uiLevels, pDesc->m_iFormat);
    kTexture.m_pResource = pFlat != 0 ? pFlat : pSolid;
    for (unsigned int k = 0; k < 54; ++k)
        kTexture.m_ai2bc[k] = 0;
    kTexture.m_i298 = 1;
    kTexture.m_b002 = false;
    int i = 54;
    do
    {
        --i;
        kTexture.m_ai004[i] = 0;
    } while (i != 0);
    return true;
}
