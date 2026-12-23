// c5d-cflags: -/GL
// Gives back everything a text drawing surface holds: its buffers, its texture, its font and bitmap, and its memory.

extern "C" __declspec(dllimport) int __stdcall DeleteObject(void* hObject); // src: SDK
extern "C" __declspec(dllimport) int __stdcall DeleteDC(void* hDC); // src: SDK
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004b8280* g_pRenderer_004b8280;
// src: GUESS (confidence: low)
struct TextureRef_004d99f0
{
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_004d99f0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
    // src: GUESS (confidence: low)
    int m_ai00[12];
};

// src: GUESS (confidence: low)
class Surface_004d7fa0
{
public:
    // src: GUESS (confidence: low) [0x004d7fa0]
    void Release();
    // src: GUESS (confidence: low)
    char m_pad000[0x208];
    // src: GUESS (confidence: low)
    void* m_hDC;
    // src: GUESS (confidence: low)
    void* m_hBitmap;
    // src: GUESS (confidence: low)
    char m_pad210[0x40];
    // src: GUESS (confidence: low)
    void* m_hFont;
    // src: GUESS (confidence: low)
    int m_i254;
    // src: GUESS (confidence: low)
    void* m_p258;
    // src: GUESS (confidence: low)
    void* m_p25c;
    // src: GUESS (confidence: low)
    char m_pad260[0x18];
    // src: GUESS (confidence: low)
    void* m_p278;
    // src: GUESS (confidence: low)
    void* m_p27c;
    // src: GUESS (confidence: low)
    char m_pad280[0xc];
    // src: GUESS (confidence: low)
    TextureRef_004d99f0* m_pTexture;
    // src: GUESS (confidence: low)
    int m_iCachedB;
    // src: GUESS (confidence: low)
    int m_iCachedA;
    // src: GUESS (confidence: low)
    int m_iState;
};

void Surface_004d7fa0::Release()
{
    g_kCache_03fcf180.Release(m_iCachedA);
    m_iCachedA = 0;
    g_kCache_03fcf180.Release(m_iCachedB);
    m_iCachedB = 0;
    g_pRenderer_004b8280->ReleaseState(m_iState);
    m_iState = 0;
    delete m_pTexture;
    m_pTexture = 0;
    DeleteObject(m_hFont);
    m_hFont = 0;
    FStringFree(m_p258);
    m_p258 = 0;
    FStringFree(m_p25c);
    m_p25c = 0;
    DeleteObject(m_hBitmap);
    m_hBitmap = 0;
    DeleteDC(m_hDC);
    m_hDC = 0;
    FStringFree(m_p27c);
    m_p27c = 0;
    FStringFree(m_p278);
    m_p278 = 0;
}
