// c5d-cflags: -/EHsc -/GL
// Copies the waiting data into the buffers it is for: sorted first, so that each buffer is mapped only once.

#include <algorithm>

// src: GUESS (confidence: low)
struct SortEntry_00827d30
{
    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_00827d30& kOther) const;

    unsigned short m_usBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;    // src: GUESS (confidence: low)
    unsigned int m_uiOffset;    // src: GUESS (confidence: low)
    const void* m_pData;        // src: GUESS (confidence: low)
};
// Built in its own file.
// src: LIB [0x0082a500]
template <> void std::_Sort<SortEntry_00827d30*, int>(SortEntry_00827d30*, SortEntry_00827d30*, int);

// src: GUESS (confidence: low) [0x02d36d08]
extern SortEntry_00827d30 g_akUploads_02d36d08[];
// src: GUESS (confidence: low) [0x02ea20e8]
extern unsigned int g_uiUploads_02ea20e8;
struct ID3D11Resource;
// Only what this needs of Direct3D 11's interface.
// src: LIB (d3d11.h)
struct D3D11_MAPPED_SUBRESOURCE
{
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};
// src: LIB (d3d11.h)
struct ID3D11DeviceContext
{
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual long __stdcall Map(ID3D11Resource* pResource, unsigned int Subresource, int MapType,
                               unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE* pMapped);
    virtual void __stdcall Unmap(ID3D11Resource* pResource, unsigned int Subresource);
};
// src: GUESS (confidence: low) [0x02ea1cd0]
extern ID3D11Resource* g_apStatesD_02ea1cd0[];
// src: GUESS (confidence: low) [0x02ea2100]
extern void (__cdecl* g_pfnCopy_02ea2100)(void* dst, const void* src, unsigned int size);

// src: GUESS (confidence: low) [0x0082ae60]
void __stdcall Upload_0082ae60(ID3D11DeviceContext* pContext)
{
    if (g_uiUploads_02ea20e8 != 0)
    {
        std::sort(g_akUploads_02d36d08, g_akUploads_02d36d08 + g_uiUploads_02ea20e8);
        unsigned int i = 0;
        do
        {
            unsigned int uiBuffer = g_akUploads_02d36d08[i].m_usBuffer;
            ID3D11Resource* pBuffer = g_apStatesD_02ea1cd0[uiBuffer];
            D3D11_MAPPED_SUBRESOURCE kMapped;
            pContext->Map(pBuffer, 0, 4, 0, &kMapped);
            char* pTarget = (char*)kMapped.pData;
            do
            {
                g_pfnCopy_02ea2100(pTarget + g_akUploads_02d36d08[i].m_uiOffset, g_akUploads_02d36d08[i].m_pData,
                                   g_akUploads_02d36d08[i].m_usSize);
                ++i;
            } while (i < g_uiUploads_02ea20e8 && g_akUploads_02d36d08[i].m_usBuffer == uiBuffer);
            pContext->Unmap(pBuffer, 0);
        } while (i < g_uiUploads_02ea20e8);
    }
}
