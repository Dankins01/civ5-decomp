// c5d-cflags: -/EHsc -/GL
// Before drawing: brings everything that the game has written into its own copies of buffers and textures over to the
// graphics card.

// src: GUESS (confidence: low)
struct Mapped_00827340
{
    void* m_pData;
    unsigned int m_uiRowPitch;
    unsigned int m_uiDepthPitch;
};
// src: GUESS (confidence: low)
struct Resource_00827340;
// src: GUESS (confidence: low)
struct Context_00827340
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
    // src: GUESS (confidence: low)
    virtual long __stdcall Map(Resource_00827340* pResource, unsigned int uiPart, int eMap, unsigned int uiFlags, Mapped_00827340* pMapped);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unmap(Resource_00827340* pResource, unsigned int uiPart);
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
    // src: GUESS (confidence: low)
    virtual void __stdcall UpdateSubresource(Resource_00827340* pResource, unsigned int uiPart, const void* pBox, const void* pData, unsigned int uiRowPitch, unsigned int uiDepthPitch);
};
// src: GUESS (confidence: low) [0x02ea1444]
extern Context_00827340* g_pContext_00827340;
// src: GUESS (confidence: low) [0x02ea2100]
extern void (__cdecl* g_pfnCopy_00827340)(void* pTarget, const void* pSource, unsigned int uiSize);
// src: GUESS (confidence: low)
class Constants_00827340
{
public:
    // src: GUESS (confidence: low) [0x00835de0]
    void Upload();
    int m_ai00[7];
};
// src: GUESS (confidence: low) [0x04bacc00]
extern unsigned int g_uiConstants_00827340;
// src: GUESS (confidence: low) [0x04daec48]
extern Constants_00827340 g_akConstants_00827340[];
// src: GUESS (confidence: low)
struct Buffer_00827340
{
    unsigned int m_uiSize;
    int m_eUsage;             // +0x04
    int m_ai08[5];
    unsigned int m_uiWritten; // +0x1c
    void* m_pCopy;            // +0x20
    int m_ai24[3];
};
// src: GUESS (confidence: low) [0x02ea5180]
extern unsigned int g_uiVertexBuffers_00827340;
// src: GUESS (confidence: low) [0x02eb1700]
extern Buffer_00827340 g_akVertexBuffers_00827340[];
// src: GUESS (confidence: low) [0x02eab5c8]
extern Resource_00827340* g_apVertexResources_00827340[];
// src: GUESS (confidence: low) [0x02ef9740]
extern unsigned int g_uiIndexBuffers_00827340;
// src: GUESS (confidence: low) [0x02f05cc0]
extern Buffer_00827340 g_akIndexBuffers_00827340[];
// src: GUESS (confidence: low) [0x02effb88]
extern Resource_00827340* g_apIndexResources_00827340[];
// src: GUESS (confidence: low)
class Copies_00827340
{
public:
    // src: GUESS (confidence: low) [0x00823ed0]
    void Free(void* pBlock);
};
// src: GUESS (confidence: low) [0x02ea2108]
extern Copies_00827340 g_kCopies_00827340;
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00827340(void* pBlock);
// src: GUESS (confidence: low)
struct Texture_00827340
{
    bool m_b000;
    bool m_b001;
    bool m_bWritten;                 // +0x002
    void* m_apParts[54];             // +0x004
    unsigned int m_auiRowPitch[54];  // +0x0dc
    unsigned int m_auiDepthPitch[54];// +0x1b4
    int m_ai28c[2];
    unsigned int m_uiParts;          // +0x294
    int m_ai298[8];
    Resource_00827340* m_pResource;       // +0x2b8
    int m_ai2bc[55];
};
// src: GUESS (confidence: low) [0x03fcf1c0]
extern unsigned int g_uiTextures_00827340;
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_00827340 g_akTextures_00827340[];
// src: GUESS (confidence: low)
__forceinline void Upload_00827340(Buffer_00827340& kBuffer, Resource_00827340* const& pResource)
{
    if (kBuffer.m_uiWritten != 0)
    {
        if (kBuffer.m_eUsage == 2)
        {
            if (kBuffer.m_pCopy != 0)
            {
                Mapped_00827340 kMapped;
                g_pContext_00827340->Map(pResource, 0, 4, 0, &kMapped);
                g_pfnCopy_00827340(kMapped.m_pData, kBuffer.m_pCopy, (kBuffer.m_uiWritten + 15) & ~15);
                g_pContext_00827340->Unmap(pResource, 0);
            }
        }
        else
        {
            if (kBuffer.m_pCopy != 0)
            {
                g_pContext_00827340->UpdateSubresource(pResource, 0, 0, kBuffer.m_pCopy, kBuffer.m_uiSize, kBuffer.m_uiSize);
                g_kCopies_00827340.Free(kBuffer.m_pCopy);
            }
            kBuffer.m_pCopy = 0;
        }
        kBuffer.m_uiWritten = 0;
    }
}

// src: GUESS (confidence: low)
__forceinline void UploadIndices_00827340(Buffer_00827340& kBuffer, Resource_00827340* const& pResource)
{
    if (kBuffer.m_uiWritten != 0)
    {
        if (kBuffer.m_eUsage == 2)
        {
            Mapped_00827340 kMapped;
            g_pContext_00827340->Map(pResource, 0, 4, 0, &kMapped);
            g_pfnCopy_00827340(kMapped.m_pData, kBuffer.m_pCopy, (kBuffer.m_uiWritten + 15) & ~15);
            g_pContext_00827340->Unmap(pResource, 0);
        }
        else
        {
            if (kBuffer.m_pCopy != 0)
            {
                g_pContext_00827340->UpdateSubresource(pResource, 0, 0, kBuffer.m_pCopy, kBuffer.m_uiSize, kBuffer.m_uiSize);
                g_kCopies_00827340.Free(kBuffer.m_pCopy);
            }
            kBuffer.m_pCopy = 0;
        }
        kBuffer.m_uiWritten = 0;
    }
}

// src: GUESS (confidence: low) [0x00827340]
void UploadAll_00827340()
{
    unsigned int i = g_uiConstants_00827340;
    while (i != 0)
        g_akConstants_00827340[--i].Upload();
    i = g_uiVertexBuffers_00827340;
    while (i != 0)
    {
        --i;
        Upload_00827340(g_akVertexBuffers_00827340[i], g_apVertexResources_00827340[i]);
    }
    i = g_uiIndexBuffers_00827340;
    while (i != 0)
    {
        --i;
        UploadIndices_00827340(g_akIndexBuffers_00827340[i], g_apIndexResources_00827340[i]);
    }
    i = g_uiTextures_00827340;
    while (i != 0)
    {
        --i;
        Texture_00827340& kTexture = g_akTextures_00827340[i];
        if (kTexture.m_bWritten)
        {
            unsigned int uiPart = kTexture.m_uiParts;
            while (uiPart != 0)
            {
                --uiPart;
                if (kTexture.m_apParts[uiPart] != 0)
                {
                    g_pContext_00827340->UpdateSubresource(kTexture.m_pResource, uiPart, 0, kTexture.m_apParts[uiPart], kTexture.m_auiRowPitch[uiPart], kTexture.m_auiDepthPitch[uiPart]);
                    FreeAligned_00827340(kTexture.m_apParts[uiPart]);
                }
                kTexture.m_apParts[uiPart] = 0;
                kTexture.m_auiRowPitch[uiPart] = 0;
                kTexture.m_auiDepthPitch[uiPart] = 0;
            }
            kTexture.m_bWritten = false;
        }
    }
}
