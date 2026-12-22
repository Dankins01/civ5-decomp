// c5d-cflags: -/EHsc -/GL
// Releases a static mesh: its vertex buffer, its index buffer and its texture.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// src: GUESS (confidence: low)
class TextureRef_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_00580e70();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
};

// src: GUESS (confidence: low) [0x02c5e040]
extern TextureRef_00580e70* g_pTexture_02c5e040;
// src: GUESS (confidence: low) [0x02c5e044]
extern int g_iVertexBuffer_02c5e044;
// src: GUESS (confidence: low) [0x02c5e048]
extern int g_iIndexBuffer_02c5e048;

// src: GUESS (confidence: low) [0x006a8a30]
void ReleaseMesh_006a8a30()
{
    g_kVertexBuffers_02ea5140.Release(g_iVertexBuffer_02c5e044);
    g_kIndexBuffers_02ef9700.Release(g_iIndexBuffer_02c5e048);
    delete g_pTexture_02c5e040;
    g_iVertexBuffer_02c5e044 = 0;
    g_iIndexBuffer_02c5e048 = 0;
    g_pTexture_02c5e040 = 0;
}
