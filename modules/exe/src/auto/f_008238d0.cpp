// Fills the second constant buffer of each run of uploads: for every active upload, each shader
// parameter used by its stages contributes one value (its byte count divided by its type's
// element size). The values are gathered on the stack, then copied into the mapped buffer in
// 16-byte-rounded size. The companion of UploadConstants_00823790, whose types are reused here.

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
    char m_pad18[4];
    // src: GUESS (confidence: low)
    unsigned int m_uBytes;       // +0x1c
    char m_pad20[4];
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
    // src: GUESS (confidence: low)
    unsigned short m_usCountBuffer;    // +0x14
    char m_pad16[6];
    // src: GUESS (confidence: low)
    int m_iCountActive;                // +0x1c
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
    unsigned int m_uSize;          // +0x518
    // src: GUESS (confidence: low)
    unsigned int m_uElementSize;   // +0x51c
};

// src: GUESS (confidence: low)
struct IUnknown_00823f40;

// src: GUESS (confidence: low) [0x02df6d00]
extern ConstantUpload_00823790 g_aConstantUploads_02df6d00[];
// src: GUESS (confidence: low) [0x02ea20d8]
extern unsigned int g_uConstantUploadCount_02ea20d8;
// src: GUESS (confidence: low) [0x02ea1850]
extern IUnknown_00823f40* g_apStatesB_02ea1850[];
// src: GUESS (confidence: low) [0x04adb064]
extern ParamInfo_00823790 g_aParamInfo_04adb064[];
// src: GUESS (confidence: low) [0x05baf480]
extern ParamType_00823790 g_aParamTypes_05baf480[];
// src: GUESS (confidence: low) [0x02ea2100]
extern void (__cdecl* g_pfnCopy_02ea2100)(void* dst, const void* src, unsigned int size);

// src: GUESS (confidence: low) [0x008238d0]
void __stdcall UploadCounts_008238d0(ID3D11DeviceContext* context)
{
    unsigned int i = 0;
    while (i < g_uConstantUploadCount_02ea20d8)
    {
        if (!g_aConstantUploads_02df6d00[i].m_iCountActive)
        {
            ++i;
        }
        else
        {
            unsigned int count = 0;
            const unsigned int buffer = g_aConstantUploads_02df6d00[i].m_usCountBuffer;
            D3D11_MAPPED_SUBRESOURCE mapped;
            // 16-byte aligned: the copy routine moves whole 16-byte blocks.
            __declspec(align(16)) unsigned int values[2048];
            const ConstantUpload_00823790* pUpload = &g_aConstantUploads_02df6d00[i];
            do
            {
                const ConstantUpload_00823790& upload = *pUpload;
                if (upload.m_iCountActive)
                {
                    ShaderParams_00823790* params = upload.m_pParams;
                    unsigned int mask = upload.m_uStageMask;
                    for (unsigned int j = 0; j < params->m_uUseCount; ++j)
                    {
                        if (params->m_pUses[j].m_uStageMask & mask)
                        {
                            const ParamType_00823790& type = g_aParamTypes_05baf480[g_aParamInfo_04adb064[params->m_pUses[j].m_iParam].m_iType];
                            if (type.m_uElementSize != 0)
                                values[count++] = params->m_pUses[j].m_uBytes / type.m_uElementSize;
                        }
                    }
                }
                ++i;
                ++pUpload;
            } while (i < g_uConstantUploadCount_02ea20d8 && pUpload->m_usCountBuffer == buffer);

            context->Map((ID3D11Resource*)g_apStatesB_02ea1850[buffer], 0, 4, 0, &mapped);
            g_pfnCopy_02ea2100(mapped.pData, values, (count * 4 + 15) & ~15u);
            context->Unmap((ID3D11Resource*)g_apStatesB_02ea1850[buffer], 0);
        }
    }
}
