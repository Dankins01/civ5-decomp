// Creates a dynamic index buffer for the Direct3D 11 renderer, with a system-memory copy to write into.
#include <d3d11.h>

// This source file's own name. The exe has two copies of the text, and this function uses the first.
// src: EXE [0x009c80fc]
extern const char g_szFile_0082c440[];

// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iTag, int iFlags);

// src: GUESS (confidence: low)
struct IndexBuffer_0082c440
{
    D3D11_BUFFER_DESC m_kDesc;     // +0x00, src: GUESS (confidence: high)
    bool m_bDynamic;               // +0x18, src: GUESS (confidence: low)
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
extern ID3D11Buffer* g_apIndexBuffers_02effb88[];
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x0082c440]
int __stdcall CreateDynamicIndexBuffer_0082c440(int b32Bit, int iCount, int)
{
    int iBuffer = g_kIndexBufferHandles_02ef9700.Allocate();
    IndexBuffer_0082c440& kBuffer = g_akIndexBuffers_02f05cc0[iBuffer];
    kBuffer.m_kDesc.BindFlags = D3D11_BIND_INDEX_BUFFER;
    kBuffer.m_kDesc.MiscFlags = 0;
    kBuffer.m_kDesc.Usage = D3D11_USAGE_DYNAMIC;
    unsigned int uiSize = iCount * 2;
    if (b32Bit)
        uiSize *= 2;
    uiSize = (uiSize + 15) & ~15;
    kBuffer.m_kDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    kBuffer.m_kDesc.StructureByteStride = 0;
    kBuffer.m_kDesc.ByteWidth = uiSize;
    kBuffer.m_24 = 0;
    kBuffer.m_pMemory = 0;
    kBuffer.m_bDynamic = true;
    kBuffer.m_bLocked = false;
    kBuffer.m_1c = 0;
    kBuffer.m_eFormat = b32Bit ? DXGI_FORMAT_R32_UINT : DXGI_FORMAT_R16_UINT;
    kBuffer.m_pMemory = FireMallocAligned(uiSize, 16, g_szFile_0082c440, 0x87c, 9, 0);
    g_pDevice_02ea143c->CreateBuffer(&kBuffer.m_kDesc, 0, &g_apIndexBuffers_02effb88[iBuffer]);
    return iBuffer;
}
