// Creates a dynamic vertex buffer for a number of vertices of a format, with a copy in main memory to fill, and
// returns its handle.

// src: GUESS (confidence: medium) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);

// This file's name, as passed for memory tracking.
// src: GUESS (confidence: low) [0x009c80e0]
extern const char g_szFile_009c80e0[];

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
struct ID3D11Device
{
    virtual long __stdcall QueryInterface(const void* pIid, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC* pDesc, const void* pInitialData,
                                        ID3D11Buffer** ppBuffer) = 0;
};
// src: LIB (confidence: medium) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
class HandlePool_0082bbf0
{
public:
    // src: GUESS (confidence: low) [0x0082bbf0]
    int Allocate();
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_0082bbf0 g_kVertexBufferHandles_02ea5140;

// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    D3D11_BUFFER_DESC m_kDesc;  // src: GUESS (confidence: high)
    bool m_bDynamic;            // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiOffset;    // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: low)
    int m_iFormat;              // +0x24, src: GUESS (confidence: low)
    int m_aiPad28[2];
};
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// src: GUESS (confidence: low) [0x02eab5c8]
extern ID3D11Buffer* g_apBuffers_02eab5c8[];
// The size of a vertex of each format.
// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aiVertexSizes_02cdae28[];

// src: GUESS (confidence: low) [0x0082c280]
int __stdcall CreateDynamicVertexBuffer_0082c280(int iFormat, int iVertices, int iUnused)
{
    int iBuffer = g_kVertexBufferHandles_02ea5140.Allocate();
    VertexBuffer_0082c280& kBuffer = g_akVertexBuffers_02eb1700[iBuffer];
    const unsigned int uiBytes = (g_aiVertexSizes_02cdae28[iFormat] * iVertices + 15) & ~15;
    kBuffer.m_kDesc.BindFlags = 1;
    kBuffer.m_kDesc.MiscFlags = 0;
    kBuffer.m_kDesc.Usage = 2;
    kBuffer.m_kDesc.CPUAccessFlags = 0x10000;
    kBuffer.m_kDesc.StructureByteStride = 0;
    kBuffer.m_kDesc.ByteWidth = uiBytes;
    kBuffer.m_iFormat = iFormat;
    kBuffer.m_pData = FireMallocAligned(uiBytes, 16, g_szFile_009c80e0, 0x7be, 9, 0);
    kBuffer.m_bDynamic = true;
    kBuffer.m_bLocked = false;
    kBuffer.m_uiOffset = 0;
    g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, 0, &g_apBuffers_02eab5c8[iBuffer]);
    return iBuffer;
}
