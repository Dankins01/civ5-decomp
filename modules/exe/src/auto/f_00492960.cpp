// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Opens the window of the game, in the size the player chose, and starts the clock.
// src: LIB
extern "C" __declspec(dllimport) void* __stdcall LoadImageA(void* hInstance, const char* szName, unsigned int uiKind,
                                                            int iWidth, int iHeight,
                                                           unsigned int uiFlags);
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: EXE [0x0093c2f0]
extern const char g_szFile_0093c2f0[];
class Object_0049fb00
{
public:
    // src: GUESS (confidence: low) [0x0049fb00]
    Object_0049fb00();

    int m_i00;  // src: GUESS (confidence: low)
};
class Device_008415d0
{
public:
    // src: GUESS (confidence: low) [0x008415d0]
    Device_008415d0();

    int m_ai00[0x16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df0]
extern class Source_004f20d0* g_pkSource_004f20d0;
// src: GUESS (confidence: low) [0x05de5dec]
extern Device_008415d0* g_pkTimer_05de5dec;
struct Unk_05f54f38;
// src: GUESS (confidence: low) [0x05de5df8]
extern Unk_05f54f38* g_unk_05f54f38;
// src: GUESS (confidence: low) [0x00c16538]
extern bool g_bFullscreen_00494d50;
// src: GUESS (confidence: low) [0x00c1653c]
extern int g_srcC_00c1653c;
// src: GUESS (confidence: low) [0x00c27220]
extern int g_srcD_00c27220;
// src: GUESS (confidence: low) [0x00c27224]
extern int g_srcE_00c27224;
struct Mode_00492e90
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai08[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_00492e90* g_akModes_00492e90;
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492960]
    int Open();
    // src: GUESS (confidence: low) [0x00469ef0]
    int OpenWindow(void* hInstance, int iUnused, const char* szTitle, int iWidth, int iHeight, int iStyle,
                   void* hIcon, void* hSmallIcon,
                   bool bShow);
    // src: GUESS (confidence: low)
    __forceinline bool ChooseSize()
    {
        bool bChosen = false;
        if (g_bFullscreen_00494d50)
        {
            const Mode_00492e90& kMode = ((Mode_00492e90*)&g_akModes_00492e90)[g_srcC_00c1653c];
            if (kMode.m_iWidth != 0)
            {
                m_iWidth = kMode.m_iWidth;
                m_iHeight = kMode.m_iHeight;
                bChosen = true;
            }
        }
        if (!bChosen)
        {
            m_iWidth = g_srcD_00c27220;
            m_iHeight = g_srcE_00c27224;
        }
        return bChosen;
    }

    char m_ac000[0x6f8];  // src: GUESS (confidence: low)
    void* m_hInstance;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    char m_ac704[0x13b0 - 0x704];  // src: GUESS (confidence: low)
    bool m_bHidden;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void StartTimer_00492960()
{
    Device_008415d0* pkTimer = new (1, "G:\\BuildAgent\\work\\a44d3f775c9d8d84\\branches\\Civ5Expansion2\\FirePlace\\FireEngine2\\FTimerWin32.h", 0x1f, 2, 0) Device_008415d0();
    g_pkTimer_05de5dec = pkTimer;
    g_unk_05f54f38 = (Unk_05f54f38*)pkTimer;
}

int Application_0049ce50::Open()
{
    Object_0049fb00* pkSource = new (1, g_szFile_0093c2f0, 0xc0a, 0x15, 0) Object_0049fb00();
    g_pkSource_004f20d0 = (Source_004f20d0*)pkSource;
    void* hIcon = m_hInstance ? LoadImageA(m_hInstance, (const char*)0x66, 1, 0, 0, 0x40) : 0;
    char acTitle[] = "Sid Meier's Civilization V (DX11)";
    const bool bFullscreen = ChooseSize();
    void* hInstance = m_hInstance;
    if (!OpenWindow(hInstance, 0, acTitle, m_iWidth, m_iHeight, bFullscreen ? 1 : 0, hIcon, hIcon, !m_bHidden))
        return 0;
    StartTimer_00492960();
    return 1;
}
