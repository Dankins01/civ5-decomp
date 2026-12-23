// c5d-cflags: -/GL
// Returns the main memory to write a vertex buffer's data into, and gets it first if there is none.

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

// Main memory for buffers being filled.
// src: GUESS (confidence: low)
class BufferMemory_00823df0
{
public:
    // src: GUESS (confidence: low) [0x00823df0]
    void* Allocate(unsigned int uiBytes, bool bKeep);
};
// src: GUESS (confidence: low) [0x02ea2108]
extern BufferMemory_00823df0 g_kBufferMemory_02ea2108;

// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    D3D11_BUFFER_DESC m_kDesc;  // src: GUESS (confidence: high)
    bool m_bCreated;            // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiBytes;     // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: low)
    int m_iFormat;              // +0x24, src: GUESS (confidence: low)
    int m_aiPad28[2];
};
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00824d80]
    void* LockVertexBuffer(int iBuffer, int iCount);
};

void* Game_00669660::LockVertexBuffer(int iBuffer, int iCount)
{
    VertexBuffer_0082c280& kBuffer = g_akVertexBuffers_02eb1700[iBuffer];
    void* pData = kBuffer.m_pData;
    if (!pData)
    {
        bool bKeep = kBuffer.m_kDesc.Usage == 0;
        pData = g_kBufferMemory_02ea2108.Allocate(kBuffer.m_kDesc.ByteWidth, bKeep);
        kBuffer.m_pData = pData;
    }
    return pData;
}
