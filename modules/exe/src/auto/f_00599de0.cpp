// c5d-cflags: -/GL
// Gives back the buffers of an object's five parts, its textures and its state.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);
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
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
struct TextureRef_004d99f0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    int m_ai00[13];
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T> class FFastVector_00599de0
{
public:
    // src: GUESS (confidence: low)
    void Free()
    {
        unsigned int uiOld = m_uiCurrSize;
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        T* pOld = m_pData;
        Destroy(pOld, uiOld);
        FireFreeAligned(pOld);
        m_pData = 0;
        m_uiCurrSize = 0 < m_uiCurrMaxSize ? 0 : m_uiCurrMaxSize;
    }
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~T();
    }

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
class Object_00599de0
{
public:
    void Release();

    int m_iState;                // src: GUESS (confidence: low)
    char m_ac004[0xac];
    int m_aiVertexBuffersA[5];   // +0xb0, src: GUESS (confidence: low)
    int m_aiIndexBuffersA[5];    // +0xc4, src: GUESS (confidence: low)
    int m_aiVertexBuffersB[5];   // +0xd8, src: GUESS (confidence: low)
    int m_aiIndexBuffersB[5];    // +0xec, src: GUESS (confidence: low)
    int m_aiHandlesA[5];         // +0x100, src: GUESS (confidence: low)
    int m_aiHandlesB[5];         // +0x114, src: GUESS (confidence: low)
    char m_ac128[0x14];
    bool m_bReady;               // +0x13c, src: GUESS (confidence: low)
    char m_ac13d[0x7b];
    FFastVector_00599de0<TextureRef_004d99f0> m_kTextures;  // +0x1b8, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00599de0]
void Object_00599de0::Release()
{
    for (int i = 0; i < 5; ++i)
    {
        g_kVertexBuffers_02ea5140.Release(m_aiVertexBuffersA[i]);
        g_kVertexBuffers_02ea5140.Release(m_aiVertexBuffersB[i]);
        g_kIndexBuffers_02ef9700.Release(m_aiIndexBuffersA[i]);
        g_kIndexBuffers_02ef9700.Release(m_aiIndexBuffersB[i]);
        g_pRenderer_004b8280->ReleaseHandle(m_aiHandlesA[i]);
        g_pRenderer_004b8280->ReleaseHandle(m_aiHandlesB[i]);
        m_aiVertexBuffersA[i] = 0;
        m_aiVertexBuffersB[i] = 0;
        m_aiIndexBuffersA[i] = 0;
        m_aiIndexBuffersB[i] = 0;
        m_aiHandlesA[i] = 0;
        m_aiHandlesB[i] = 0;
    }
    m_kTextures.Free();
    g_pRenderer_004b8280->ReleaseState(m_iState);
    m_iState = 0;
    m_bReady = false;
}
