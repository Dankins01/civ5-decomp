// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Makes the textures the shadows are drawn to, in the size that the quality of the shadows asks for, or a small white
// one when there are no shadows, and the mesh that blurs them.
#include <string.h>

// src: GUESS (confidence: low)
class TextureData_0051c970
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    void Create(int iFormat, int i2, int iWidth, int iHeight, int i5, int i6, int i7, int i8, int i9);
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    char m_ac000[0x44];
    void* m_pData; // +0x44
    char m_ac048[0x328 - 0x48];
};
// src: GUESS (confidence: low)
struct Record_0051c970
{
    unsigned char m_ucKind;
    char m_ac001[0x28b];
    unsigned int m_uiWidth; // +0x28c
    unsigned int m_uiHeight;
    int m_iDepth;
    int m_i298;
    unsigned int m_uiSize; // +0x29c
    char m_ac2a0[0x14];
    int m_iFormat; // +0x2b4
};
// src: GUESS (confidence: low)
struct Mesh_0051c970
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    char m_ac10[8];
    unsigned short m_usTexture; // +0x18
    char m_ac1a[0x32];
    unsigned short m_us4c; // +0x4c
    char m_ac4e[0x2e];
    bool m_b7c; // +0x7c
};
// src: GUESS (confidence: low)
class Renderer_0051c970
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_0051c970* pData);
    // src: GUESS (confidence: low) [0x00822900]
    Record_0051c970* GetRecord(int hTexture);
    // src: GUESS (confidence: low) [0x00825270]
    void ResizeTarget(int hTexture, int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int i7, int i8);
    // src: GUESS (confidence: low) [0x0082c6f0]
    int CreateTarget(int iWidth, int iHeight, int iLevels, int iFormat, const char* szName, int i6, int i7);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int hTexture);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_0051c970** ppMesh, int* phMesh, unsigned int uiKind);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0051c970* g_pRenderer_0051c970;
// src: GUESS (confidence: low) [0x0082f510]
unsigned int GetTextureSize_0051c970(int iWidth, int iHeight, int iDepth, unsigned int uiLevels, unsigned int uiFormat);
// src: GUESS (confidence: low)
class References_0051c970
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int Add(int hTexture);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern References_0051c970 g_kReferences_0051c970;
// src: GUESS (confidence: low)
struct Vector2_0051c970
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_0051c970() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_0051c970(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_0051c970 operator*(float fScale) const { return Vector2_0051c970(m_fX * fScale, m_fY * fScale); }
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vector4_0051c970
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_0051c970() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_0051c970(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Constants_0051c970
{
    Vector4_0051c970 m_kTexel;
};
// src: GUESS (confidence: low)
class ConstantBuffer_0051c970
{
public:
    // src: GUESS (confidence: low) [0x007e1410]
    Constants_0051c970* Map(int iIndex);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unlock(int iIndex);
};
// src: GUESS (confidence: low) [0x02c7135c]
extern ConstantBuffer_0051c970* g_pConstants_0051c970;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low) [0x00c1654c]
extern int g_eShadowQuality_0051c970;
// src: GUESS (confidence: low) [0x00c26868]
extern int g_hShadowRaw_0051c970;
// src: GUESS (confidence: low) [0x00c2686c]
extern int g_hShadowBlur_0051c970;
// src: EXE [0x009571cc]
extern const char g_szShadowTextureRaw_009571cc[];
// src: EXE [0x009571e0]
extern const char g_szShadowTextureRaw_009571e0[];
// src: EXE [0x009571f4]
extern const char g_szShadowTextureBlur_009571f4[];
// src: EXE [0x00957208]
extern const char g_szShadowTextureBlur_00957208[];
// src: GUESS (confidence: low)
class Shadows_0051c970
{
public:
    // src: GUESS (confidence: low) [0x0051c970]
    void CreateTextures();
    char m_ac00000[0x75f9c];
    int m_hMesh; // +0x75f9c
};

void Shadows_0051c970::CreateTextures()
{
    int iSize;
    bool bBlur;
    switch (g_eShadowQuality_0051c970)
    {
    case 1:
        bBlur = false;
        iSize = 0x400;
        break;
    case 2:
        bBlur = true;
        iSize = 0x400;
        break;
    case 3:
        iSize = 0x800;
        bBlur = true;
        break;
    default:
        if (g_hShadowBlur_0051c970 == 0)
        {
            TextureData_0051c970 kData;
            kData.Create(0x1c, 0, 4, 4, 1, 1, 0, 0, 0);
            memset(kData.m_pData, 0, 0x40);
            g_hShadowBlur_0051c970 = g_pRenderer_0051c970->CreateTexture(&kData);
            kData.FreeBuffer();
        }
        return;
    }
    bool bNewRaw = true;
    bool bNewBlur = true;
    if (g_hShadowRaw_0051c970)
    {
        const Record_0051c970* pRecord = g_pRenderer_0051c970->GetRecord(g_hShadowRaw_0051c970);
        unsigned int uiSize = GetTextureSize_0051c970(g_uiWidth_0051c970, g_uiHeight_0051c970, 1, 1, 0xa);
        if (pRecord->m_ucKind == 1 && pRecord->m_uiWidth == g_uiWidth_0051c970 && pRecord->m_uiHeight == g_uiHeight_0051c970
            && pRecord->m_iDepth == 1 && pRecord->m_iFormat == 0xa && pRecord->m_uiSize == uiSize)
            bNewRaw = false;
    }
    if (g_hShadowBlur_0051c970)
    {
        const Record_0051c970* pRecord = g_pRenderer_0051c970->GetRecord(g_hShadowBlur_0051c970);
        unsigned int uiSize = GetTextureSize_0051c970(iSize, iSize, 1, 1, 0x38);
        if (pRecord->m_ucKind == 1 && pRecord->m_uiWidth == iSize && pRecord->m_uiHeight == iSize
            && pRecord->m_iDepth == 1 && pRecord->m_iFormat == 0x38 && pRecord->m_uiSize == uiSize)
            bNewBlur = false;
    }
    if (g_hShadowRaw_0051c970)
    {
        if (bNewRaw)
            g_pRenderer_0051c970->ResizeTarget(g_hShadowRaw_0051c970, g_uiWidth_0051c970, g_uiHeight_0051c970, 1, 0xa, g_szShadowTextureRaw_009571cc, 1, 0);
    }
    else
        g_hShadowRaw_0051c970 = g_pRenderer_0051c970->CreateTarget(g_uiWidth_0051c970, g_uiHeight_0051c970, 1, 0xa, g_szShadowTextureRaw_009571e0, 1, 0);
    if (bBlur)
    {
        if (g_hShadowBlur_0051c970 == 0)
            g_hShadowBlur_0051c970 = g_pRenderer_0051c970->CreateTarget(iSize, iSize, 1, 0x38, g_szShadowTextureBlur_009571f4, 1, 0);
        else if (bNewBlur)
            g_pRenderer_0051c970->ResizeTarget(g_hShadowBlur_0051c970, iSize, iSize, 1, 0x38, g_szShadowTextureBlur_00957208, 1, 0);
    }
    else if (g_hShadowBlur_0051c970 == 0)
    {
        g_hShadowBlur_0051c970 = g_hShadowRaw_0051c970;
        g_kReferences_0051c970.Add(g_hShadowRaw_0051c970);
    }
    g_pRenderer_0051c970->ReleaseHandle(m_hMesh);
    Mesh_0051c970* pMesh;
    g_pRenderer_0051c970->CreateMesh(&pMesh, &m_hMesh, 0x46);
    pMesh->m_b7c = true;
    pMesh->m_usTexture = (unsigned short)g_hShadowRaw_0051c970;
    pMesh->m_us4c = 0;
    pMesh->m_i08 = 1;
    pMesh->m_i04 = 1;
    pMesh->m_i0c = 2;
    Constants_0051c970* pConstants = g_pConstants_0051c970->Map(0);
    float fWidth = (float)g_uiWidth_0051c970;
    float fHeight = (float)g_uiHeight_0051c970;
    pConstants->m_kTexel = Vector4_0051c970(1.0f / fWidth, 1.0f / fHeight, -1.0f / fWidth, -1.0f / fHeight);
    g_pConstants_0051c970->Unlock(0);
}
