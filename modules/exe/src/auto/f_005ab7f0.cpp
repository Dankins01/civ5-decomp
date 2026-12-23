// c5d-cflags: -/EHsc -/GL
// Hooks up the buttons of the fluid fog of war's debug panel.

// src: GUESS (confidence: low)
typedef void (*Handler_005ab7f0)(void* pContext);
// src: GUESS (confidence: low) [0x005aaee0]
void OnIterations_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aaea0]
void OnPadding_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aaf20]
void OnDensity_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aaf60]
void OnSpeed_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aafa0]
void OnDrag_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aafe0]
void OnMasterSize_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005ab020]
void OnForceStrength_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005ab060]
void OnMaxRotate_005ab7f0(void* pContext);
// src: GUESS (confidence: low) [0x005aae60]
void OnReload_005ab7f0(void* pContext);
// src: GUESS (confidence: low)
class Button_005ab7f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void SetHandler(Handler_005ab7f0 pfnHandler, void* pContext)
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    char m_ac00[0xbc];
    void* m_pContext;            // +0xbc
    Handler_005ab7f0 m_pfnHandler;  // +0xc0
};
// src: GUESS (confidence: low)
class Menu_005ab7f0
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Button_005ab7f0* FindButton(const char* szName);
};
// src: GUESS (confidence: low)
class Fluid_005ab7f0
{
public:
    // src: GUESS (confidence: low) [0x005ab7f0]
    void SetMenu(Menu_005ab7f0* pMenu);
    // src: GUESS (confidence: low)
    __forceinline void SetHandler(Menu_005ab7f0* pMenu, const char* szName, Handler_005ab7f0 pfnHandler)
    {
        Button_005ab7f0* pButton = pMenu->FindButton(szName);
        if (pButton)
            pButton->SetHandler(pfnHandler, this);
    }
    char m_ac0000[0x1348];
    Menu_005ab7f0* m_pMenu;      // +0x1348
};

void Fluid_005ab7f0::SetMenu(Menu_005ab7f0* pMenu)
{
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Iterations_ButtonDown", OnIterations_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Iterations_ButtonUp", OnIterations_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Padding_ButtonDown", OnPadding_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Padding_ButtonUp", OnPadding_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Density_ButtonDown", OnDensity_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Density_ButtonUp", OnDensity_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Speed_ButtonDown", OnSpeed_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Speed_ButtonUp", OnSpeed_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Drag_ButtonDown", OnDrag_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Drag_ButtonUp", OnDrag_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/MasterSize_ButtonDown", OnMasterSize_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/MasterSize_ButtonUp", OnMasterSize_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/ForceStrength_ButtonDown", OnForceStrength_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/ForceStrength_ButtonUp", OnForceStrength_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/MaxRotate_ButtonDown", OnMaxRotate_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/MaxRotate_ButtonUp", OnMaxRotate_005ab7f0);
    SetHandler(pMenu, "DebugMenu/FluidFOW_Panel/Reload_Button", OnReload_005ab7f0);
    m_pMenu = pMenu;
}
