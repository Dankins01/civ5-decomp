// c5d-cflags: -/GL
// Called when an index buffer's data is written. The first time, creates the Direct3D buffer from it and gives the
// main memory back; after that, only notes how many bytes are in use (all of them if no count is given).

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

// Main memory for buffers being filled.
// src: GUESS (confidence: low)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: low) [0x00823ed0]
    void Free(void* pMemory);
};
// src: GUESS (confidence: low) [0x02ea2108]
extern BufferMemory_00823df0 g_kBufferMemory_02ea2108;

// src: GUESS (confidence: low)
struct IndexBuffer_0082c440
{
    D3D11_BUFFER_DESC m_kDesc;  // src: GUESS (confidence: high)
    bool m_bCreated;            // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiBytes;     // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: low)
    int m_24;
    int m_28;
    int m_eFormat;              // +0x2c, src: LIB (DXGI_FORMAT)
};
// src: GUESS (confidence: low) [0x02f05cc0]
extern IndexBuffer_0082c440 g_akIndexBuffers_02f05cc0[];

// src: GUESS (confidence: low) [0x02effb88]
extern ID3D11Buffer* g_apBuffers_02effb88[];
// src: LIB
enum { DXGI_FORMAT_R16_UINT = 57 };

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndexBuffer(int iBuffer, int iUnused, int iCount);
};

void Game_00669660::UnlockIndexBuffer(int iBuffer, int iUnused, int iCount)
{
    IndexBuffer_0082c440& kBuffer = g_akIndexBuffers_02f05cc0[iBuffer];
    if (!kBuffer.m_bCreated)
    {
        D3D11_SUBRESOURCE_DATA kData;
        kData.pSysMem = kBuffer.m_pData;
        kData.SysMemPitch = 0;
        kData.SysMemSlicePitch = 0;
        g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, &kData, &g_apBuffers_02effb88[iBuffer]);
        kBuffer.m_bCreated = true;
        kBuffer.m_uiBytes = 0;
        g_kBufferMemory_02ea2108.Free(kBuffer.m_pData);
        kBuffer.m_pData = 0;
    }
    else if (kBuffer.m_kDesc.Usage == 0 || kBuffer.m_kDesc.Usage == 2)
    {
        kBuffer.m_uiBytes = iCount == 0 ? kBuffer.m_kDesc.ByteWidth : iCount * (kBuffer.m_eFormat == DXGI_FORMAT_R16_UINT ? 2 : 4);
    }
}
