// c5d-cflags: -/EHsc
// Gives the overlay's buffers, textures and tasks back.

// src: GUESS (confidence: low) [0x0045e060]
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
struct Task_0044d0f0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(Task_0044d0f0* pTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
};

// src: GUESS (confidence: low)
struct Layer_0053df40
{
    ~Layer_0053df40() {}
    static void operator delete[](void* pBlock) { FStringFree(pBlock); }
    int m_ai00[4];
    // src: GUESS (confidence: low)
    int m_iTexture;  // +0x10
};

// src: GUESS (confidence: low)
class Overlay_0053df40
{
public:
    // src: GUESS (confidence: low) [0x0053df40]
    void Release();

private:
    char m_pad0000[0xfea5];
    // src: GUESS (confidence: low)
    bool m_bLoaded;  // +0xfea5
    char m_padFea6[0xfed8 - 0xfea6];
    // src: GUESS (confidence: low)
    Task_0044d0f0* m_apTasks[3];  // +0xfed8
    // src: GUESS (confidence: low)
    int m_iVertexBuffer;  // +0xfee4
    // src: GUESS (confidence: low)
    int m_iIndexBuffer;  // +0xfee8
    char m_padFeec[0xff2c - 0xfeec];
    // src: GUESS (confidence: low)
    Layer_0053df40* m_pLayers;  // +0xff2c
    // src: GUESS (confidence: low)
    unsigned int m_uiNumLayers;  // +0xff30
};

void Overlay_0053df40::Release()
{
    if (!m_bLoaded)
        return;
    g_kVertexBuffers_02ea5140.Release(m_iVertexBuffer);
    g_kIndexBuffers_02ef9700.Release(m_iIndexBuffer);
    m_iVertexBuffer = 0;
    m_iIndexBuffer = 0;
    for (unsigned int i = 0; i < m_uiNumLayers; ++i)
        reinterpret_cast<Renderer_004b8280*>(g_pkTextures_0044d0f0)->ReleaseHandle(m_pLayers[i].m_iTexture);
    delete[] m_pLayers;
    m_pLayers = 0;
    m_uiNumLayers = 0;
    for (int i = 0; i < 3; ++i)
    {
        g_pkTextures_0044d0f0->DeleteTask(m_apTasks[i]);
        m_apTasks[i] = 0;
    }
    m_bLoaded = false;
}
