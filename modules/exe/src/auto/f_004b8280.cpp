// c5d-cflags: -/GL
// Gives back every resource a drawing state holds.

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

// src: GUESS (confidence: low)
struct State_004b8280
{
    // src: GUESS (confidence: low) [0x004b8280]
    void Release();
    int m_iCached;   // src: GUESS (confidence: low)
    int m_iState;    // +0x04, src: GUESS (confidence: low)
    int m_iHandle;   // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    int m_iTexture;  // +0x10, src: GUESS (confidence: low)
};

void State_004b8280::Release()
{
    if (m_iTexture != 0)
    {
        g_pRenderer_004b8280->ReleaseTexture(m_iTexture);
        m_iTexture = 0;
    }
    if (m_iHandle != 0)
    {
        g_pRenderer_004b8280->ReleaseHandle(m_iHandle);
        m_iHandle = 0;
    }
    if (m_iCached != 0)
    {
        g_kCache_03fcf180.Release(m_iCached);
        m_iCached = 0;
    }
    if (m_iState != 0)
    {
        g_pRenderer_004b8280->ReleaseState(m_iState);
        m_iState = 0;
    }
}
