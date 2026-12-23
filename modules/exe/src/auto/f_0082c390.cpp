// c5d-cflags: -/GL
// Creates an index buffer for the Direct3D 11 renderer with its data in it, and returns it.
#include <d3d11.h>

// src: GUESS (confidence: low)
struct IndexBuffer_0082c440
{
    D3D11_BUFFER_DESC m_kDesc;     // +0x00, src: GUESS (confidence: high)
    bool m_bCreated;               // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;                // +0x19, src: GUESS (confidence: low)
    int m_1c;
    void* m_pMemory;               // +0x20, src: GUESS (confidence: medium)
    int m_24;
    int m_28;
    DXGI_FORMAT m_eFormat;         // +0x2c, src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class HandlePool_0082bbf0
{
public:
    // src: GUESS (confidence: low) [0x0082bbf0]
    int Allocate();
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_0082bbf0 g_kIndexBufferHandles_02ef9700;
// src: GUESS (confidence: low) [0x02f05cc0]
extern IndexBuffer_0082c440 g_akIndexBuffers_02f05cc0[];
// src: GUESS (confidence: low) [0x02effb88]
extern ID3D11Buffer* g_apBuffers_02effb88[];
// src: LIB [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x0082c390]
int __stdcall CreateFilledIndexBuffer_0082c390(int b32Bit, int iCount, const void* pData, int, int bUpdatable)
{
    int iBuffer = g_kIndexBufferHandles_02ef9700.Allocate();
    IndexBuffer_0082c440& kBuffer = g_akIndexBuffers_02f05cc0[iBuffer];
    kBuffer.m_kDesc.BindFlags = D3D11_BIND_INDEX_BUFFER;
    kBuffer.m_kDesc.MiscFlags = 0;
    kBuffer.m_kDesc.Usage = (D3D11_USAGE)(~bUpdatable & 1);
    unsigned int uiSize = iCount * 2;
    if (b32Bit)
        uiSize *= 2;
    kBuffer.m_kDesc.ByteWidth = uiSize;
    kBuffer.m_kDesc.CPUAccessFlags = 0;
    kBuffer.m_kDesc.StructureByteStride = 0;
    kBuffer.m_24 = 0;
    kBuffer.m_pMemory = 0;
    kBuffer.m_bCreated = false;
    kBuffer.m_bLocked = false;
    kBuffer.m_1c = 0;
    kBuffer.m_eFormat = b32Bit ? DXGI_FORMAT_R32_UINT : DXGI_FORMAT_R16_UINT;
    D3D11_SUBRESOURCE_DATA kData;
    kData.pSysMem = pData;
    kData.SysMemPitch = 0;
    kData.SysMemSlicePitch = 0;
    g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, &kData, &g_apBuffers_02effb88[iBuffer]);
    kBuffer.m_bCreated = true;
    return iBuffer;
}
