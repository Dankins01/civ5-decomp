// c5d-cflags: -/EHsc -/GL
// Gives a copy of a texture's picture, read back from the graphics card; one with several samples for each point goes
// through a plain texture first.

// src: GUESS (confidence: low) [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize, int iA, const char* szFile, int iLine, int iB, int iC);
// Names and words, each of which the program holds more than once.
// src: EXE [0x009c8150]
extern const char g_szdx11D3D11Renderercpp_009c8150[];
// src: EXE [0x009c816c]
extern const char g_szdx11D3D11Renderercpp_009c816c[];
// src: GUESS (confidence: low)
struct Resource_0082da50;
// src: GUESS (confidence: low)
struct Context_0082da50
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResolveSubresource(Resource_0082da50* pTarget, unsigned int uiTargetPart, Resource_0082da50* pSource, unsigned int uiSourcePart, int eFormat);
};
// src: GUESS (confidence: low)
struct Blob_0082da50
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void* __stdcall GetBufferPointer();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall GetBufferSize();
};
// src: LIB
extern "C" long __stdcall D3DX11SaveTextureToMemory(Context_0082da50* pContext, Resource_0082da50* pTexture, int eFormat, Blob_0082da50** ppFile, unsigned int uiFlags);
// src: GUESS (confidence: low) [0x02ea1444]
extern Context_0082da50* g_pContext_0082da50;
// src: GUESS (confidence: low)
class Image_0082da50
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Image_0082da50(const void* pData, unsigned int uiSize, int iUnknown);
    char m_ac[0x328];
};
// src: GUESS (confidence: low)
struct Texture_0082da50
{
    unsigned char m_ucKind;
    unsigned char m_ucSamples;    // +0x001
    char m_ac002[0x28a];
    unsigned int m_uiWidth;       // +0x28c
    unsigned int m_uiHeight;
    unsigned int m_uiLevels;
    int m_ai298[7];
    int m_eFormat;                // +0x2b4
    Resource_0082da50* m_pResource;    // +0x2b8
    int m_ai2bc[55];
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_0082da50 g_akTextures_0082da50[];
// src: GUESS (confidence: low)
class Pool_0082da50
{
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082da50 g_kPool_0082da50;
// src: GUESS (confidence: low)
class Renderer_0082da50
{
public:
    // src: GUESS (confidence: low) [0x0082da50]
    void ReadTexture(Image_0082da50** ppImage, int iTexture);
    // src: GUESS (confidence: low) [0x00822940]
    void CreateTarget(int iTexture, unsigned int uiWidth, unsigned int uiHeight, unsigned int uiLevels, int eFormat, const char* szName, int iA, int iB);
};

void Renderer_0082da50::ReadTexture(Image_0082da50** ppImage, int iTexture)
{
    Blob_0082da50* pFile = 0;
    Texture_0082da50* pTexture = &g_akTextures_0082da50[iTexture];
    if (pTexture != 0)
    {
        if (pTexture->m_ucSamples > 1)
        {
            int eFormat = pTexture->m_eFormat;
            unsigned int uiLevels = pTexture->m_uiLevels;
            unsigned int uiHeight = pTexture->m_uiHeight;
            unsigned int uiWidth = pTexture->m_uiWidth;
            int iPlain = g_kPool_0082da50.New();
            CreateTarget(iPlain, uiWidth, uiHeight, uiLevels, eFormat, "Staging for gettting data", 1, 0);
            g_pContext_0082da50->ResolveSubresource(g_akTextures_0082da50[iPlain].m_pResource, 0, g_akTextures_0082da50[iTexture].m_pResource, 0, pTexture->m_eFormat);
            D3DX11SaveTextureToMemory(g_pContext_0082da50, g_akTextures_0082da50[iPlain].m_pResource, 4, &pFile, 0);
            if (pFile != 0)
                *ppImage = new (1, g_szdx11D3D11Renderercpp_009c8150, 2500, 9, 0) Image_0082da50(pFile->GetBufferPointer(), pFile->GetBufferSize(), 0);
            else
                *ppImage = 0;
            g_kPool_0082da50.Release(iPlain);
        }
        else
        {
            D3DX11SaveTextureToMemory(g_pContext_0082da50, g_akTextures_0082da50[iTexture].m_pResource, 4, &pFile, 0);
            if (pFile != 0)
                *ppImage = new (1, g_szdx11D3D11Renderercpp_009c816c, 2514, 9, 0) Image_0082da50(pFile->GetBufferPointer(), pFile->GetBufferSize(), 0);
            else
                *ppImage = 0;
        }
        if (pFile != 0)
            pFile->Release();
    }
    else
        *ppImage = 0;
}
