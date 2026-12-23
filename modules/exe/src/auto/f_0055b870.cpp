// c5d-cflags: -/EHsc -/GL
// Connects the buttons of the colour key panel of the debug menu to their handlers and keeps the menu.

// src: GUESS (confidence: low)
class __single_inheritance ColorKeyPanel_0055b870;
typedef void (ColorKeyPanel_0055b870::*Handler_0055b870)(int, int);

// src: GUESS (confidence: low)
class Button_0055b870
{
public:
    __forceinline void SetHandler(ColorKeyPanel_0055b870* pOwner, Handler_0055b870 pfnHandler)
    {
        m_pfnHandler = pfnHandler;
        m_pOwner = pOwner;
    }
    char m_ac000[0xbc];
    ColorKeyPanel_0055b870* m_pOwner;  // +0xbc
    Handler_0055b870 m_pfnHandler;     // +0xc0
};

// src: GUESS (confidence: low)
class Menu_0055b870
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Button_0055b870* FindButton(const char* szPath);
};

// src: GUESS (confidence: low)
class ColorKeyPanel_0055b870
{
public:
    // src: GUESS (confidence: low) [0x0055b870]
    int Connect(Menu_0055b870* pMenu);
    // src: GUESS (confidence: low) [0x0055b260]
    void OnSystem(int iA, int iB);
    // src: GUESS (confidence: low) [0x0055b2b0]
    void OnType(int iA, int iB);
    // src: GUESS (confidence: low) [0x0055b500]
    void OnReload(int iA, int iB);
    // src: GUESS (confidence: low) [0x0055b830]
    void OnSave(int iA, int iB);
    // src: GUESS (confidence: low) [0x0055b360]
    void OnReset(int iA, int iB);
    __forceinline void Connect(Menu_0055b870* pMenu, const char* szPath, Handler_0055b870 pfnHandler)
    {
        Button_0055b870* pButton = pMenu->FindButton(szPath);
        if (pButton)
            pButton->SetHandler(this, pfnHandler);
    }
    char m_ac00[0xd4];
    Menu_0055b870* m_pMenu;     // +0xd4
    unsigned char m_ucFlags;    // +0xd8
};

int ColorKeyPanel_0055b870::Connect(Menu_0055b870* pMenu)
{
    if (!(m_ucFlags & 1))
        return 0;
    Connect(pMenu, "DebugMenu/ColorKey_Panel/System_ButtonDown", &ColorKeyPanel_0055b870::OnSystem);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/System_ButtonUp", &ColorKeyPanel_0055b870::OnSystem);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/Type_ButtonDown", &ColorKeyPanel_0055b870::OnType);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/Type_ButtonUp", &ColorKeyPanel_0055b870::OnType);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/Reload_Button", &ColorKeyPanel_0055b870::OnReload);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/Save_Button", &ColorKeyPanel_0055b870::OnSave);
    Connect(pMenu, "DebugMenu/ColorKey_Panel/Reset_Button", &ColorKeyPanel_0055b870::OnReset);
    m_pMenu = pMenu;
    return 1;
}
