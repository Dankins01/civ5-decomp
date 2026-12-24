// c5d-cflags: -/EHsc -/GL
// Connects the buttons of the debug menu to the game view's handlers, and gives the menu to the parts that have their own.

// src: GUESS (confidence: low)
class __single_inheritance GameView_004cea00;
typedef void (GameView_004cea00::*Handler_004cea00)(int, int);

// src: GUESS (confidence: low)
struct Delegate_004cea00
{
    GameView_004cea00* m_pkOwner;
    Handler_004cea00 m_pfnHandler;
};
// src: GUESS (confidence: low)
class Button_004cea00
{
public:
    char m_ac000[0xbc];
    Delegate_004cea00 m_kHandler;          // +0x0bc
    char m_ac0c4[0x30];
    int m_iChoice;                   // +0x0f4
};
// src: GUESS (confidence: low)
class Menu_004cea00
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Button_004cea00* FindButton(const char* szPath);
    char m_ac000[0x704];
};
// src: GUESS (confidence: low)
class Terrain_004cea00
{
public:
    // src: GUESS (confidence: low) [0x0051d860]
    void SetMenu(Menu_004cea00* pkMenu);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Terrain_004cea00 g_kTerrain_004cea00;
// src: GUESS (confidence: low)
class ColorKey_004cea00
{
public:
    // src: GUESS (confidence: low) [0x0055b870]
    int Connect(Menu_004cea00* pkMenu);
};
// src: GUESS (confidence: low) [0x00c16398]
extern ColorKey_004cea00 g_kColorKey_004cea00;
// src: GUESS (confidence: low)
class Fluid_004cea00
{
public:
    // src: GUESS (confidence: low) [0x005ab7f0]
    void SetMenu(Menu_004cea00* pkMenu);
};
// src: GUESS (confidence: low) [0x00c2ea58]
extern Fluid_004cea00 g_kFluid_004cea00;

// src: GUESS (confidence: low)
struct EngineOwner_004cea00
{
    // src: GUESS (confidence: low)
    __forceinline unsigned char HasDebugMenu() const { return m_b1DebugMenu; }
    char m_ac000[0x938];
    unsigned int m_b8Rest : 8;       // +0x938
    unsigned int m_b1DebugMenu : 1;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004cea00* g_pkEngine_004cea00;

// The paths of the menu's buttons, each list with a null pointer at its end.
// src: GUESS (confidence: low) [0x00a28a90]
extern const char* g_aszViews_004cea00[];
// src: GUESS (confidence: low) [0x00a28a68]
extern const char* g_aszShown_004cea00[];
// src: GUESS (confidence: low) [0x00a28a28]
extern const char* g_aszChoices_004cea00[];

// src: GUESS (confidence: low)
class GameView_004cea00
{
public:
    // src: GUESS (confidence: low) [0x00004cea00]
    void ConnectDebugMenu();
    // src: GUESS (confidence: low) [0x004bfe50]
    void OnView(int iA, int iB);
    // src: GUESS (confidence: low) [0x004c0020]
    void OnMip(int iA, int iB);
    // src: GUESS (confidence: low) [0x004c0070]
    void OnThreadedSubmit(int iA, int iB);
    // src: GUESS (confidence: low) [0x007da720]
    void OnRebase(int iA, int iB);
    // src: GUESS (confidence: low) [0x004c3230]
    void OnShowView(int iA, int iB);
    // src: GUESS (confidence: low) [0x004c3460]
    void OnPreviousPlayer(int iA, int iB);
    // src: GUESS (confidence: low) [0x004c3340]
    void OnNextPlayer(int iA, int iB);
    // src: GUESS (confidence: low) [0x004cd7d0]
    void OnImprovements(int iA, int iB);
    // src: GUESS (confidence: low) [0x004cd570]
    void OnResources(int iA, int iB);
    // src: GUESS (confidence: low) [0x004cd2e0]
    void OnFeatures(int iA, int iB);
    // src: GUESS (confidence: low) [0x004bfa70]
    void OnCheckbox(int iA, int iB);
    // src: GUESS (confidence: low)
    __forceinline Button_004cea00* Connect(const char* szPath, Handler_004cea00 pfnHandler)
    {
        Button_004cea00* pkButton = m_kMenu.FindButton(szPath);
        if (pkButton)
        {
            pkButton->m_kHandler.m_pfnHandler = pfnHandler;
            pkButton->m_kHandler.m_pkOwner = this;
        }
        return pkButton;
    }

    char m_ac000[0x1c4];
    Menu_004cea00 m_kMenu;                 // +0x1c4
    Button_004cea00* m_pkDebugMenu;        // +0x8c8
};

void GameView_004cea00::ConnectDebugMenu()
{
    if (g_pkEngine_004cea00->HasDebugMenu())
    {
        for (int i = 0; g_aszViews_004cea00[i] != 0; ++i)
        {
            Button_004cea00* pkButton = m_kMenu.FindButton(g_aszViews_004cea00[i]);
            if (pkButton)
            {
                pkButton->m_kHandler.m_pfnHandler = &GameView_004cea00::OnView;
                pkButton->m_kHandler.m_pkOwner = this;
            }
        }
        Connect("DebugMenu/Graphics_Panel/DisplayNOMIP_Button", &GameView_004cea00::OnMip);
        Connect("DebugMenu/Graphics_Panel/DisplayAbsMIP_Button", &GameView_004cea00::OnMip);
        Connect("DebugMenu/Graphics_Panel/DisplayRelMIP_Button", &GameView_004cea00::OnMip);
        Connect("DebugMenu/Graphics_Panel/ThreadedSubmit", &GameView_004cea00::OnThreadedSubmit);
        Connect("DebugMenu/Graphics_Panel/CBRebase", &GameView_004cea00::OnRebase);
        for (int i = 0; g_aszShown_004cea00[i] != 0; ++i)
        {
            Button_004cea00* pkButton = m_kMenu.FindButton(g_aszShown_004cea00[i]);
            if (pkButton)
            {
                pkButton->m_kHandler.m_pfnHandler = &GameView_004cea00::OnShowView;
                pkButton->m_kHandler.m_pkOwner = this;
            }
        }
        {
            Delegate_004cea00& kHandler = m_kMenu.FindButton("DebugMenu/HexDebugText_Panel/HexDebug_ButtonDown")->m_kHandler;
            kHandler.m_pfnHandler = &GameView_004cea00::OnPreviousPlayer;
            kHandler.m_pkOwner = this;
        }
        {
            Delegate_004cea00& kHandler = m_kMenu.FindButton("DebugMenu/HexDebugText_Panel/HexDebug_ButtonUp")->m_kHandler;
            kHandler.m_pfnHandler = &GameView_004cea00::OnNextPlayer;
            kHandler.m_pkOwner = this;
        }
        g_kTerrain_004cea00.SetMenu(&m_kMenu);
        g_kColorKey_004cea00.Connect(&m_kMenu);
        g_kFluid_004cea00.SetMenu(&m_kMenu);
        Connect("DebugMenu/GenerateImprovements_Button", &GameView_004cea00::OnImprovements);
        Connect("DebugMenu/GenerateRawResources_Button", &GameView_004cea00::OnResources);
        Connect("DebugMenu/GenerateFeatures_Button", &GameView_004cea00::OnFeatures);
        for (int i = 0; g_aszChoices_004cea00[i] != 0; ++i)
        {
            Button_004cea00* pkButton = m_kMenu.FindButton(g_aszChoices_004cea00[i]);
            if (pkButton)
            {
                pkButton->m_iChoice = i;
                pkButton->m_kHandler.m_pfnHandler = &GameView_004cea00::OnCheckbox;
                pkButton->m_kHandler.m_pkOwner = this;
            }
        }
        m_pkDebugMenu = m_kMenu.FindButton("DebugMenu");
    }
}
