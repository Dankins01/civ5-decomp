// c5d-cflags: -/GL
// Gives back everything that a landscape's drawing holds: its texture, its shaders, and all its buffers and pictures.

// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082a0f0]
    void ReleaseTexture(int iHandle);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// Buffers by handle.
// src: GUESS (confidence: low)
class Buffers_005df600
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea5140]
extern Buffers_005df600 g_kVertexBuffers_005df600;
// src: GUESS (confidence: low) [0x02ef9700]
extern Buffers_005df600 g_kIndexBuffers_005df600;

// src: GUESS (confidence: low)
template <class T> struct Array_005df600
{
    T* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
struct Picture_005df600
{
    int m_iKind;
    int m_iHandle;
};
// src: GUESS (confidence: low)
class Landscape_005df600
{
public:
    // src: GUESS (confidence: low) [0x005df600]
    void Release();
    int m_iShader;
    int m_iOverlayShader;        // +0x04
    int m_iState;                // +0x08
    int m_i0c;
    int m_iTexture;              // +0x10
    int m_ai14[10];
    int m_aiShaders[7];          // +0x3c
    Array_005df600<int> m_kVertexBuffers;           // +0x58
    Array_005df600<int> m_kIndexBuffers;            // +0x64
    Array_005df600<int> m_kTextures;                // +0x70
    int m_ai7c[21];
    Array_005df600<int> m_kMoreVertexBuffers;       // +0xd0
    Array_005df600<int> m_kMoreIndexBuffers;        // +0xdc
    Array_005df600<Picture_005df600> m_kPictures;   // +0xe8
    int m_iVertices;             // +0xf4
    int m_iIndices;              // +0xf8
};

void Landscape_005df600::Release()
{
    g_pRenderer_004b8280->ReleaseTexture(m_iTexture);
    m_iTexture = 0;
    g_pRenderer_004b8280->ReleaseState(m_iState);
    m_iState = 0;
    g_kCache_03fcf180.Release(m_iShader);
    m_iShader = 0;
    if (m_iOverlayShader != 0)
    {
        g_kCache_03fcf180.Release(m_iOverlayShader);
        m_iOverlayShader = 0;
    }
    g_kVertexBuffers_005df600.Release(m_iVertices);
    g_kIndexBuffers_005df600.Release(m_iIndices);
    g_kCache_03fcf180.Release(m_aiShaders[0]);
    g_kCache_03fcf180.Release(m_aiShaders[1]);
    g_kCache_03fcf180.Release(m_aiShaders[2]);
    g_kCache_03fcf180.Release(m_aiShaders[3]);
    g_kCache_03fcf180.Release(m_aiShaders[4]);
    g_kCache_03fcf180.Release(m_aiShaders[5]);
    g_kCache_03fcf180.Release(m_aiShaders[6]);
    m_aiShaders[0] = 0;
    m_aiShaders[1] = 0;
    m_aiShaders[2] = 0;
    m_aiShaders[3] = 0;
    m_aiShaders[4] = 0;
    m_aiShaders[5] = 0;
    for (unsigned int i = 0; i < m_kVertexBuffers.m_uiSize; i++)
        g_kVertexBuffers_005df600.Release(m_kVertexBuffers.m_pData[i]);
    for (unsigned int i = 0; i < m_kIndexBuffers.m_uiSize; i++)
        g_kIndexBuffers_005df600.Release(m_kIndexBuffers.m_pData[i]);
    for (unsigned int i = 0; i < m_kTextures.m_uiSize; i++)
        g_pRenderer_004b8280->ReleaseHandle(m_kTextures.m_pData[i]);
    for (unsigned int i = 0; i < m_kMoreVertexBuffers.m_uiSize; i++)
        g_kVertexBuffers_005df600.Release(m_kMoreVertexBuffers.m_pData[i]);
    for (unsigned int i = 0; i < m_kMoreIndexBuffers.m_uiSize; i++)
        g_kIndexBuffers_005df600.Release(m_kMoreIndexBuffers.m_pData[i]);
    for (unsigned int i = 0; i < m_kPictures.m_uiSize; i++)
        g_pRenderer_004b8280->ReleaseHandle(m_kPictures.m_pData[i].m_iHandle);
    m_kVertexBuffers.m_uiSize = 0;
    m_kIndexBuffers.m_uiSize = 0;
    m_kTextures.m_uiSize = 0;
    m_kMoreVertexBuffers.m_uiSize = 0;
    m_kMoreIndexBuffers.m_uiSize = 0;
    Array_005df600<Picture_005df600>& kPictures = m_kPictures;
    kPictures.m_uiSize = 0;
}
