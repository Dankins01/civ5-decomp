// c5d-cflags: -/GL
// Creates a vertex buffer for the Direct3D 11 renderer with its data in it, and returns it.
#include <d3d11.h>

// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    D3D11_BUFFER_DESC m_kDesc;  // src: GUESS (confidence: high)
    bool m_bDynamic;            // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiOffset;    // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: low)
    int m_iFormat;              // +0x24, src: GUESS (confidence: low)
    int m_aiPad28[2];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlePool_0082bbf0
{
public:
    // src: GUESS (confidence: low) [0x0082bbf0]
    int Allocate();
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_0082bbf0 g_kVertexBufferHandles_02ea5140;
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// src: GUESS (confidence: low) [0x02eab5c8]
extern ID3D11Buffer* g_apBuffers_02eab5c8[];
// The size of a vertex of each format.
// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aiVertexSizes_02cdae28[];
// src: LIB [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x0082c1e0]
int __stdcall CreateFilledVertexBuffer_0082c1e0(int iFormat, unsigned int uiVertices, const void* pData, int, int bUpdatable)
{
    int iBuffer = g_kVertexBufferHandles_02ea5140.Allocate();
    VertexBuffer_0082c280& kBuffer = g_akVertexBuffers_02eb1700[iBuffer];
    kBuffer.m_kDesc.BindFlags = D3D11_BIND_VERTEX_BUFFER;
    kBuffer.m_kDesc.MiscFlags = 0;
    kBuffer.m_kDesc.Usage = (D3D11_USAGE)(~bUpdatable & 1);
    kBuffer.m_kDesc.ByteWidth = g_aiVertexSizes_02cdae28[iFormat] * uiVertices;
    kBuffer.m_kDesc.CPUAccessFlags = 0;
    kBuffer.m_kDesc.StructureByteStride = 0;
    kBuffer.m_iFormat = iFormat;
    kBuffer.m_pData = 0;
    kBuffer.m_bDynamic = false;
    kBuffer.m_bLocked = false;
    kBuffer.m_uiOffset = 0;
    D3D11_SUBRESOURCE_DATA kData;
    kData.pSysMem = pData;
    kData.SysMemPitch = 0;
    kData.SysMemSlicePitch = 0;
    g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, &kData, &g_apBuffers_02eab5c8[iBuffer]);
    kBuffer.m_bDynamic = true;
    return iBuffer;
}
