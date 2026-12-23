// c5d-cflags: -/GL
// Creates a vertex buffer record for a number of vertices of a format and returns its handle. The Direct3D buffer is
// made later, once its data is known.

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
    bool m_bCreated;            // +0x18, src: GUESS (confidence: low)
    bool m_bLocked;             // +0x19, src: GUESS (confidence: low)
    unsigned int m_uiBytes;     // +0x1c, src: GUESS (confidence: low)
    void* m_pData;              // +0x20, src: GUESS (confidence: low)
    int m_iFormat;              // +0x24, src: GUESS (confidence: low)
    int m_aiPad28[2];
};
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// The size of a vertex of each format.
// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aiVertexSizes_02cdae28[];

// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUnused, int bUpdatable);
};

int Game_00669660::CreateVertexBuffer(int iFormat, int iVertices, int iUnused, int bUpdatable)
{
    int iBuffer = g_kVertexBufferHandles_02ea5140.Allocate();
    VertexBuffer_0082c280& kBuffer = g_akVertexBuffers_02eb1700[iBuffer];
    kBuffer.m_kDesc.BindFlags = 1;
    kBuffer.m_kDesc.MiscFlags = 0;
    kBuffer.m_kDesc.Usage = ~bUpdatable & 1;
    kBuffer.m_kDesc.ByteWidth = g_aiVertexSizes_02cdae28[iFormat] * iVertices;
    kBuffer.m_kDesc.CPUAccessFlags = 0;
    kBuffer.m_kDesc.StructureByteStride = 0;
    kBuffer.m_iFormat = iFormat;
    kBuffer.m_pData = 0;
    kBuffer.m_bCreated = false;
    kBuffer.m_bLocked = false;
    kBuffer.m_uiBytes = 0;
    return iBuffer;
}
