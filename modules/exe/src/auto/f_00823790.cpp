// src: SDK (D3D11)
struct ID3D11Resource;

// src: SDK (D3D11)
struct D3D11_MAPPED_SUBRESOURCE
{
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};

// Only the slots this file calls are named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11DeviceContext
{
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0; virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0; virtual void __stdcall Slot13() = 0;
    virtual long __stdcall Map(ID3D11Resource* resource, unsigned int subresource, int mapType,
                               unsigned int mapFlags, D3D11_MAPPED_SUBRESOURCE* mapped) = 0;
    virtual void __stdcall Unmap(ID3D11Resource* resource, unsigned int subresource) = 0;
};

// src: GUESS (confidence: low)
struct ShaderParamUse_00823790
{
    char m_pad0[4];
    // src: GUESS (confidence: low)
    unsigned int m_uStageMask;   // +0x04
    char m_pad8[8];
    // src: GUESS (confidence: low)
    int m_iParam;                // +0x10
    // src: GUESS (confidence: low)
    const void* m_pValue;        // +0x14
    char m_pad18[0xc];
};

// src: GUESS (confidence: low)
struct ShaderParams_00823790
{
    char m_pad0[0x28];
    // src: GUESS (confidence: low)
    ShaderParamUse_00823790* m_pUses;  // +0x28
    char m_pad2c[4];
    // src: GUESS (confidence: low)
    unsigned int m_uUseCount;          // +0x30
};

// One constant buffer region to fill for a draw.
// src: GUESS (confidence: low)
struct ConstantUpload_00823790
{
    // src: GUESS (confidence: low)
    ShaderParams_00823790* m_pParams;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uStageMask;         // +0x04
    // src: GUESS (confidence: low)
    unsigned short m_usBuffer;         // +0x08
    // src: GUESS (confidence: low)
    int m_iActive;                     // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_uOffset;            // +0x10
    char m_pad14[0xc];
};

// src: GUESS (confidence: low)
struct ParamInfo_00823790
{
    // src: GUESS (confidence: low)
    int m_iType;
    char m_pad04[0x2c];
};

// src: GUESS (confidence: low)
struct ParamType_00823790
{
    char m_pad0[0x518];
    // src: GUESS (confidence: low)
    unsigned int m_uSize;   // +0x518
    char m_pad51c[4];
};

// src: GUESS (confidence: low) [0x02df6d00]
extern ConstantUpload_00823790 g_aConstantUploads_02df6d00[];
// src: GUESS (confidence: low) [0x02ea20d8]
extern unsigned int g_uConstantUploadCount_02ea20d8;
// src: GUESS (confidence: low) [0x02ea1450]
extern ID3D11Resource* g_apConstantBuffers_02ea1450[];
// src: GUESS (confidence: low) [0x04adb064]
extern ParamInfo_00823790 g_aParamInfo_04adb064[];
// src: GUESS (confidence: low) [0x05baf480]
extern ParamType_00823790 g_aParamTypes_05baf480[];
// src: GUESS (confidence: low) [0x02ea2100]
extern void (__cdecl* g_pfnCopy_02ea2100)(void* dst, const void* src, unsigned int size);

// src: GUESS (confidence: low) [0x00823790]
void __stdcall UploadConstants_00823790(ID3D11DeviceContext* context)
{
    unsigned int i = 0;
    while (i < g_uConstantUploadCount_02ea20d8)
    {
        unsigned int buffer = g_aConstantUploads_02df6d00[i].m_usBuffer;
        D3D11_MAPPED_SUBRESOURCE mapped;
        context->Map(g_apConstantBuffers_02ea1450[buffer], 0, 4, 0, &mapped);
        do
        {
            ConstantUpload_00823790& upload = g_aConstantUploads_02df6d00[i];
            if (upload.m_iActive)
            {
                char* dst = (char*)mapped.pData + upload.m_uOffset;
                ShaderParams_00823790* params = upload.m_pParams;
                unsigned int mask = upload.m_uStageMask;
                for (unsigned int j = 0; j < params->m_uUseCount; ++j)
                {
                    if (params->m_pUses[j].m_uStageMask & mask)
                    {
                        ParamType_00823790& type = g_aParamTypes_05baf480[g_aParamInfo_04adb064[params->m_pUses[j].m_iParam].m_iType];
                        if (type.m_uSize)
                        {
                            g_pfnCopy_02ea2100(dst, params->m_pUses[j].m_pValue, type.m_uSize);
                            dst += type.m_uSize;
                        }
                    }
                }
            }
            ++i;
        } while (i < g_uConstantUploadCount_02ea20d8 && g_aConstantUploads_02df6d00[i].m_usBuffer == buffer);
        context->Unmap(g_apConstantBuffers_02ea1450[buffer], 0);
    }
}
