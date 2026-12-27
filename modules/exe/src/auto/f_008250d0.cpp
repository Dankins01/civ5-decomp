// c5d-cflags: -/EHsc -/GL
// Gives a texture new contents: when its size, levels and format stay the same, a copy of the levels waits for the next
// upload; else everything made for it is released and it is made again.
#include <string.h>

// src: SDK (D3D11)
struct IUnknown_008250d0
{
    virtual long __stdcall QueryInterface(const void* pId, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
__forceinline void SafeRelease_008250d0(IUnknown_008250d0*& p)
{
    if (p)
        p->Release();
    p = 0;
}

// "..\\dx11\\D3D11Renderer.cpp"
// src: EXE [0x009c8118]
extern const char g_szFile_008250d0[];
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iTag, int iFlags);

// src: GUESS (confidence: low)
struct Level_008250d0
{
    int m_ai00[7];
    unsigned int m_uiSlices;      // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiPitch;       // src: GUESS (confidence: low)
    unsigned int m_uiSlicePitch;  // src: GUESS (confidence: low)
    const void* m_pData;          // src: GUESS (confidence: low)
};
// What the new contents are like; the same description as in f_00821e20.cpp.
// src: GUESS (confidence: low)
struct TextureDesc_00821e20
{
    int m_iFormat;
    int m_iType;
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    int m_ai010[3];
    Level_008250d0 m_akLevels[17];  // +0x01c, src: GUESS (confidence: low)
    int m_ai308[7];
    unsigned int m_uiLevels;        // +0x324
};
// src: GUESS (confidence: low)
struct Texture_008250d0
{
    bool IsLike(const TextureDesc_00821e20& k) const { return m_uiWidth == k.m_uiWidth && m_uiHeight == k.m_uiHeight && m_uiLevels == k.m_uiLevels && m_iFormat == k.m_iFormat; }
    bool m_b000;
    bool m_b001;
    bool m_bUpload;                      // src: GUESS (confidence: low)
    void* m_apData[54];                  // +0x004, src: GUESS (confidence: low)
    unsigned int m_auiPitch[54];         // +0x0dc, src: GUESS (confidence: low)
    unsigned int m_auiSlicePitch[54];    // +0x1b4, src: GUESS (confidence: low)
    unsigned int m_uiWidth;              // +0x28c
    unsigned int m_uiHeight;
    unsigned int m_uiLevels;
    int m_ai298[7];
    int m_iFormat;                       // +0x2b4
    IUnknown_008250d0* m_pResource;      // +0x2b8, src: GUESS (confidence: low)
    IUnknown_008250d0* m_apTargets[54];  // +0x2bc, src: GUESS (confidence: low)
    int m_i394;
};
// src: GUESS (confidence: low)
struct Views_008250d0
{
    IUnknown_008250d0* m_apViews[3];
};
// The renderer's tables, both under the texture's number.
// src: GUESS (confidence: low)
struct Tables_008250d0
{
    Views_008250d0 m_akViews[12459];
    char m_ac24804[0x34];
    Texture_008250d0 m_akTextures[1];  // +0x24838, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Tables_008250d0 g_kTables_008250d0;

// src: GUESS (confidence: low)
class Renderer_008250d0
{
public:
    // src: GUESS (confidence: low) [0x008250d0]
    void UpdateTexture(int iTexture, const TextureDesc_00821e20& kDesc, int iUnused);
    // The function of f_00821e20.cpp.
    // src: GUESS (confidence: low) [0x00821e20]
    bool CreateTexture(int iTexture, const TextureDesc_00821e20& kDesc);
};

void Renderer_008250d0::UpdateTexture(int iTexture, const TextureDesc_00821e20& kDesc, int iUnused)
{
    const Texture_008250d0& kOld = g_kTables_008250d0.m_akTextures[iTexture];
    if (kOld.m_uiWidth == kDesc.m_uiWidth && kOld.m_uiHeight == kDesc.m_uiHeight && kOld.m_uiLevels == kDesc.m_uiLevels
        && kOld.m_iFormat == kDesc.m_iFormat)
    {
        const unsigned int uiLevels = g_kTables_008250d0.m_akTextures[iTexture].m_uiLevels;
        g_kTables_008250d0.m_akTextures[iTexture].m_bUpload = true;
        for (unsigned int i = 0; i < uiLevels; ++i)
        {
            const Level_008250d0& kLevel = kDesc.m_akLevels[i];
            const unsigned int uiSize = kLevel.m_uiSlices * kLevel.m_uiSlicePitch;
            void* pData = FireMallocAligned(uiSize, 0x10, g_szFile_008250d0, 0x992, 9, 0);
            g_kTables_008250d0.m_akTextures[iTexture].m_apData[i] = pData;
            if (pData && kLevel.m_pData)
            {
                memcpy(pData, kLevel.m_pData, uiSize);
                g_kTables_008250d0.m_akTextures[iTexture].m_auiPitch[i] = kLevel.m_uiPitch;
                g_kTables_008250d0.m_akTextures[iTexture].m_auiSlicePitch[i] = kLevel.m_uiSlicePitch;
            }
            else
            {
                g_kTables_008250d0.m_akTextures[iTexture].m_auiPitch[i] = 0;
                g_kTables_008250d0.m_akTextures[iTexture].m_auiSlicePitch[i] = 0;
            }
        }
    }
    else
    {
        SafeRelease_008250d0(g_kTables_008250d0.m_akViews[iTexture].m_apViews[0]);
        SafeRelease_008250d0(g_kTables_008250d0.m_akViews[iTexture].m_apViews[1]);
        SafeRelease_008250d0(g_kTables_008250d0.m_akViews[iTexture].m_apViews[2]);
        SafeRelease_008250d0(g_kTables_008250d0.m_akTextures[iTexture].m_pResource);
        for (int i = 0; i < 54; ++i)
            SafeRelease_008250d0(g_kTables_008250d0.m_akTextures[iTexture].m_apTargets[i]);
        CreateTexture(iTexture, kDesc);
    }
}
