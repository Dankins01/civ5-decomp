// c5d-cflags: -/GL
// Prepares the overlay's text part: its sixteen grids, its font, its buffers and its event handlers.

// src: GUESS (confidence: low)
struct Pool_004ee820
{
    int m_ai00[5];
};
// src: GUESS (confidence: low)
class Grid_004ee820
{
public:
    // src: GUESS (confidence: low) [0x004ee820]
    void Clear();
    int m_ai00[9];
    Pool_004ee820* m_pkPool;  // +0x24, src: GUESS (confidence: low)
};
// src: SDK
class FBin2D
{
public:
    // src: GUESS (confidence: medium) [0x004ee270]
    void Init_004ee270();
};
// src: GUESS (confidence: medium)
class Font_0067dc80;
// src: EXE
class UIManager
{
public:
    // src: GUESS (confidence: medium) [0x00685c30]
    Font_0067dc80* GetFont_00685c30(const char* szName);
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UIManager* g_pkUIManager_004ef5d0;
// src: EXE [0x00951cb0]
extern const char g_szFont_00951cb0[];
// src: GUESS (confidence: low)
class Textures_004ef5d0
{
public:
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, int iCount, int iFlags);
    // src: GUESS (confidence: low) [0x0082c440]
    int CreateDynamicIndexBuffer(int iFormat, int iCount, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004ef5d0* g_pkTextures_004ef5d0;
// src: GUESS (confidence: low)
class HandlerSet_004ef3c0
{
public:
    // src: GUESS (confidence: low) [0x004ef0b0]
    void OnEvent_004ef0b0(int iArg);
    // src: GUESS (confidence: low) [0x004ef320]
    void OnEvent_004ef320(int iArg);
    // src: GUESS (confidence: low) [0x004ee160]
    void OnEvent_004ee160(int iArg);
    // src: GUESS (confidence: low) [0x004eeb50]
    void OnEvent_004eeb50(int iArg);
};
// src: GUESS (confidence: low)
struct HandlerDelegate_004ef3c0
{
    int m_iUnused;  // src: GUESS (confidence: low)
    HandlerSet_004ef3c0* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_004ef3c0::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ef450]
void Register_004ef450(const HandlerDelegate_004ef3c0& kDelegate);
// src: GUESS (confidence: low) [0x004ef4b0]
void Register_004ef4b0(const HandlerDelegate_004ef3c0& kDelegate);
// src: GUESS (confidence: low) [0x004ef510]
void Register_004ef510(const HandlerDelegate_004ef3c0& kDelegate);
// src: GUESS (confidence: low) [0x004ef570]
void Register_004ef570(const HandlerDelegate_004ef3c0& kDelegate);
// src: GUESS (confidence: low)
class Fourth_00651dc0
{
public:
    // src: GUESS (confidence: low) [0x004ef5d0]
    void Init();
private:
    int m_i000;
    Pool_004ee820 m_kPool;           // +0x004, src: GUESS (confidence: low)
    Grid_004ee820 m_akGrids[16];     // +0x018, src: GUESS (confidence: low)
    char m_ac298[0x50];
    Font_0067dc80* m_pkFont;         // +0x2e8, src: GUESS (confidence: medium)
    int m_iVertexBuffer;             // +0x2ec, src: GUESS (confidence: medium)
    int m_iIndexBuffer;              // +0x2f0, src: GUESS (confidence: medium)
};

void Fourth_00651dc0::Init()
{
    for (int i = 0; i < 16; ++i)
    {
        m_akGrids[i].Clear();
        m_akGrids[i].m_pkPool = &m_kPool;
        ((FBin2D&)m_akGrids[i]).Init_004ee270();
    }
    m_pkFont = g_pkUIManager_004ef5d0->GetFont_00685c30(g_szFont_00951cb0);
    m_iVertexBuffer = g_pkTextures_004ef5d0->CreateDynamicVertexBuffer(9, 0x8000, 0);
    m_iIndexBuffer = g_pkTextures_004ef5d0->CreateDynamicIndexBuffer(0, 0xc000, 0);
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ef0b0;
        kDelegate.m_pTarget = (HandlerSet_004ef3c0*)this;
        Register_004ef450(kDelegate);
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ef320;
        kDelegate.m_pTarget = (HandlerSet_004ef3c0*)this;
        Register_004ef4b0(kDelegate);
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004ee160;
        kDelegate.m_pTarget = (HandlerSet_004ef3c0*)this;
        Register_004ef510(kDelegate);
    }
    {
        HandlerDelegate_004ef3c0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004ef3c0::OnEvent_004eeb50;
        kDelegate.m_pTarget = (HandlerSet_004ef3c0*)this;
        Register_004ef570(kDelegate);
    }
}
