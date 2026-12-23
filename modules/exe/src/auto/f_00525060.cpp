// c5d-cflags: -/GL
// Lets go of everything a drawing helper holds: its shaders, two textures of its own, its state and its buffers.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Renderer_004dc6e0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004dc6e0* g_pRenderer_004dc6e0;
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
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: medium) [0x0045a3b0]
    int Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: medium) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: medium) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x00c26870]
extern int g_iSharedShader_00c26870;

// src: GUESS (confidence: low)
class TextureRef_00580e70
{
public:
    // src: GUESS (confidence: medium) [0x0082a120]
    ~TextureRef_00580e70();
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class DrawHelper_00525060
{
public:
    void Release();

    int m_iState;              // src: GUESS (confidence: low)
    int m_ai04[4];
    int m_i14, m_i18, m_i1c, m_i20;  // src: GUESS (confidence: low)
    int m_ai24[2], m_ai2c[2];  // src: GUESS (confidence: low)
    int m_i34;
    int m_aiBuffers[3];        // +0x38, src: GUESS (confidence: low)
    int m_ai44[2];
    TextureRef_00580e70* m_pkFirst;   // +0x4c, src: GUESS (confidence: low)
    TextureRef_00580e70* m_pkSecond;  // +0x50, src: GUESS (confidence: low)
    int m_iVertices;           // +0x54, src: GUESS (confidence: medium)
    int m_iIndices;            // +0x58, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00525060]
void DrawHelper_00525060::Release()
{
    g_kCache_03fcf180.Release(m_i1c);
    g_kCache_03fcf180.Release(m_i20);
    g_kCache_03fcf180.Release(m_i14);
    g_kCache_03fcf180.Release(g_iSharedShader_00c26870);
    g_kCache_03fcf180.Release(m_i18);
    for (int i = 0; i < 2; ++i)
    {
        g_kCache_03fcf180.Release(m_ai24[i]);
        g_kCache_03fcf180.Release(m_ai2c[i]);
    }
    delete m_pkSecond;
    delete m_pkFirst;
    g_pRenderer_004dc6e0->ReleaseState(m_iState);
    g_kVertexBuffers_02ea5140.Release(m_iVertices);
    g_kIndexBuffers_02ef9700.Release(m_iIndices);
    for (int i = 0; i < 3; ++i)
    {
        g_pRenderer_004dc6e0->ReleaseBuffer(m_aiBuffers[i]);
        m_aiBuffers[i] = 0;
    }
}
