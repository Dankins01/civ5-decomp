// c5d-cflags: -/EHsc -/GL
// Hooks up the controls of the terrain's debug panel. Those for tessellation need DirectX 11.

// src: GUESS (confidence: low)
typedef void (*Handler_0051d860)(void* pContext);
// src: GUESS (confidence: low) [0x0051ad30]
void OnCheckbox_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bab0]
void OnSunYaw_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bb20]
void OnSunPitch_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bc00]
void OnReflectPitch_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bb90]
void OnReflectYaw_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051acf0]
void OnTessellation_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051ad10]
void OnWireframe_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bc70]
void OnTessLOD_0051d860(void* pContext);
// src: GUESS (confidence: low) [0x0051bca0]
void OnTessLevel_0051d860(void* pContext);
// src: GUESS (confidence: low)
struct Delegate_0051d860
{
    void* m_pContext;
    Handler_0051d860 m_pfnHandler;
};
// src: GUESS (confidence: low)
class Button_0051d860
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void SetDisabled(bool bDisabled);
    // src: GUESS (confidence: low)
    __forceinline void SetEnabled(bool bEnabled) { SetDisabled(!bEnabled); }
    char m_ac04[0xbc - 4];
    Delegate_0051d860 m_kHandler;   // +0xbc
};
// src: GUESS (confidence: low)
class Menu_0051d860
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Button_0051d860* FindButton(const char* szName);
};
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iDirectXVersion_0051d860;
// src: GUESS (confidence: low)
__forceinline bool LacksTessellation_0051d860()
{
    bool bLacks = g_iDirectXVersion_0051d860 < 10;
    return bLacks;
}
// The names of the panel's check boxes, with a null pointer at the end.
// src: GUESS (confidence: low) [0x00a2aaac]
extern const char* const g_aszCheckboxes_0051d860[];
// src: GUESS (confidence: low)
class Terrain_0051d860
{
public:
    // src: GUESS (confidence: low) [0x0051d860]
    void SetMenu(Menu_0051d860* pMenu);
    // src: GUESS (confidence: low) [0x0051b800]
    void UpdateMenu();
    // src: GUESS (confidence: low)
    __forceinline Button_0051d860* SetHandler(Button_0051d860* pButton, Handler_0051d860 pfnHandler)
    {
        if (pButton)
        {
            Delegate_0051d860* pHandler = &pButton->m_kHandler;
            pHandler->m_pfnHandler = pfnHandler;
            pHandler->m_pContext = this;
        }
        return pButton;
    }
    char m_ac0000[0x75fe0];
    Menu_0051d860* m_pMenu;      // +0x75fe0
};

void Terrain_0051d860::SetMenu(Menu_0051d860* pMenu)
{
    for (int i = 0; g_aszCheckboxes_0051d860[i]; ++i)
        SetHandler(pMenu->FindButton(g_aszCheckboxes_0051d860[i]), OnCheckbox_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/SunYaw_ButtonDown"), OnSunYaw_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/SunYaw_ButtonUp"), OnSunYaw_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/SunPitch_ButtonDown"), OnSunPitch_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/SunPitch_ButtonUp"), OnSunPitch_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/ReflectPitch_ButtonDown"), OnReflectPitch_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/ReflectPitch_ButtonUp"), OnReflectPitch_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/ReflectYaw_ButtonDown"), OnReflectYaw_0051d860);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/ReflectYaw_ButtonUp"), OnReflectYaw_0051d860);
    if (Button_0051d860* pButton = SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TerrainTessellation"), OnTessellation_0051d860))
        pButton->SetEnabled(g_iDirectXVersion_0051d860 >= 10);
    SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TerrainWireframe"), OnWireframe_0051d860);
    if (Button_0051d860* pButton = SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TessLOD_ButtonDown"), OnTessLOD_0051d860))
        pButton->SetEnabled(g_iDirectXVersion_0051d860 >= 10);
    if (Button_0051d860* pButton = SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TessLOD_ButtonUp"), OnTessLOD_0051d860))
        pButton->SetEnabled(g_iDirectXVersion_0051d860 >= 10);
    if (Button_0051d860* pButton = SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TessLevel_ButtonDown"), OnTessLevel_0051d860))
        pButton->SetEnabled(g_iDirectXVersion_0051d860 >= 10);
    if (Button_0051d860* pButton = SetHandler(pMenu->FindButton("DebugMenu/Terrain_Panel/TessLevel_ButtonUp"), OnTessLevel_0051d860))
        pButton->SetEnabled(g_iDirectXVersion_0051d860 >= 10);
    m_pMenu = pMenu;
    UpdateMenu();
}
