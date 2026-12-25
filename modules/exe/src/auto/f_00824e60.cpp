// c5d-cflags: -/GL
// Fills a vertex or index buffer. The first time this creates the Direct3D buffer with the data; after that the data
// goes to a copy in main memory, which is sent to it later.
#include <string.h>

// src: LIB
struct ID3D11Buffer;
// src: LIB
struct D3D11_BUFFER_DESC
{
    unsigned int ByteWidth;
    unsigned int Usage;
    unsigned int BindFlags;
    unsigned int CPUAccessFlags;
    unsigned int MiscFlags;
    unsigned int StructureByteStride;
};
// src: LIB
struct D3D11_SUBRESOURCE_DATA
{
    const void* pSysMem;
    unsigned int SysMemPitch;
    unsigned int SysMemSlicePitch;
};
// src: LIB
struct ID3D11Device
{
    virtual long __stdcall QueryInterface(const void* pIid, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC* pDesc, const D3D11_SUBRESOURCE_DATA* pInitialData,
                                        ID3D11Buffer** ppBuffer) = 0;
};
// src: LIB [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// The memory for the copies.
// src: GUESS (confidence: medium)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: medium) [0x00823df0]
    void* Allocate(unsigned int uiBytes, bool bDefaultUsage);
};
// src: GUESS (confidence: medium) [0x02ea2108]
extern BufferMemory_00823df0 g_kBufferMemory_02ea2108;

// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    D3D11_BUFFER_DESC m_kDesc;  // src: GUESS (confidence: high)
    bool m_bCreated;            // +0x18, src: GUESS (confidence: medium)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiBytes;     // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: medium)
    int m_ai24[3];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IndexBuffer_0082c280 : public VertexBuffer_0082c280 {};
// src: GUESS (confidence: medium) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// src: GUESS (confidence: medium) [0x02eab5c8]
extern ID3D11Buffer* g_apBuffers_02eab5c8[];
// src: GUESS (confidence: medium) [0x02f05cc0]
extern IndexBuffer_0082c280 g_akIndexBuffers_02f05cc0[];
// src: GUESS (confidence: medium) [0x02effb88]
extern ID3D11Buffer* g_apBuffers_02effb88[];

// src: GUESS (confidence: medium) [0x00824e60]
void __stdcall SetVertexBufferData_00824e60(int iBuffer, const void* pData, int iUnused)
{
    VertexBuffer_0082c280& kBuffer = g_akVertexBuffers_02eb1700[iBuffer];
    if (!kBuffer.m_bCreated)
    {
        D3D11_SUBRESOURCE_DATA kData;
        kData.pSysMem = pData;
        kData.SysMemPitch = 0;
        kData.SysMemSlicePitch = 0;
        g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, &kData, &g_apBuffers_02eab5c8[iBuffer]);
        kBuffer.m_bCreated = true;
        return;
    }
    if (!kBuffer.m_pData)
    {
        bool bDefaultUsage = kBuffer.m_kDesc.Usage == 0;
        kBuffer.m_pData = g_kBufferMemory_02ea2108.Allocate(kBuffer.m_kDesc.ByteWidth, bDefaultUsage);
    }
    if (kBuffer.m_pData)
    {
        memcpy(kBuffer.m_pData, pData, kBuffer.m_kDesc.ByteWidth);
        kBuffer.m_uiBytes = kBuffer.m_kDesc.ByteWidth;
    }
    else
        kBuffer.m_uiBytes = 0;
}

// src: GUESS (confidence: medium) [0x00825010]
void __stdcall SetIndexBufferData_00825010(int iBuffer, const void* pData, int iUnused)
{
    IndexBuffer_0082c280& kBuffer = g_akIndexBuffers_02f05cc0[iBuffer];
    if (!kBuffer.m_bCreated)
    {
        D3D11_SUBRESOURCE_DATA kData;
        kData.pSysMem = pData;
        kData.SysMemPitch = 0;
        kData.SysMemSlicePitch = 0;
        g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, &kData, &g_apBuffers_02effb88[iBuffer]);
        kBuffer.m_bCreated = true;
        return;
    }
    if (!kBuffer.m_pData)
    {
        bool bDefaultUsage = kBuffer.m_kDesc.Usage == 0;
        kBuffer.m_pData = g_kBufferMemory_02ea2108.Allocate(kBuffer.m_kDesc.ByteWidth, bDefaultUsage);
    }
    if (kBuffer.m_pData)
    {
        memcpy(kBuffer.m_pData, pData, kBuffer.m_kDesc.ByteWidth);
        kBuffer.m_uiBytes = kBuffer.m_kDesc.ByteWidth;
    }
    else
        kBuffer.m_uiBytes = 0;
}
