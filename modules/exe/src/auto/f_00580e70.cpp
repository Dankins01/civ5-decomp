// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives back an object's vertex and index buffers, its handle and its texture reference.
#include <string.h>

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
class Renderer_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x008289b0]
    int AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00580e70* g_pRenderer_00580e70;

// src: GUESS (confidence: low)
struct TextureInfo_00580e70
{
    int m_0;
    int m_iTexture;    // src: GUESS (confidence: low)
    int m_iOther;      // src: GUESS (confidence: low)
    int m_aiRest[9];   // src: GUESS (confidence: low)
};

// A counted reference to a texture.
// src: GUESS (confidence: low)
struct TextureRef_00580e70 : public TextureInfo_00580e70
{
    // src: GUESS (confidence: low)
    TextureRef_00580e70()
    {
        m_iTexture = 0;
        m_iOther = 0;
    }
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_00580e70();
    // src: GUESS (confidence: low)
    void Clear()
    {
        this->~TextureRef_00580e70();
        TextureRef_00580e70 kEmpty;
        memcpy(this, &kEmpty, sizeof(*this));
        g_pRenderer_00580e70->AddRef(m_iTexture);
    }
};

// src: GUESS (confidence: low)
class Mesh_00580e70
{
public:
    // src: GUESS (confidence: low) [0x00580e70]
    void Release();
    int m_iVertexBuffer;             // src: GUESS (confidence: low)
    int m_iIndexBuffer;              // src: GUESS (confidence: low)
    unsigned int m_uiHandle;         // src: GUESS (confidence: low)
    TextureRef_00580e70 m_kTexture;  // +0x0c, src: GUESS (confidence: low)
};

void Mesh_00580e70::Release()
{
    g_kVertexBuffers_02ea5140.Release(m_iVertexBuffer);
    g_kIndexBuffers_02ef9700.Release(m_iIndexBuffer);
    g_pRenderer_00580e70->ReleaseHandle(m_uiHandle);
    m_kTexture.Clear();
}
