// c5d-cflags: -/EHsc -/GL
// Hooks the buttons and sliders of the leader viewer's menus to the viewer and shows the start state.
// src: GUESS (confidence: low)

// src: EXE [0x0094bc6c]
extern const char g_szTogglesm41_0094bc6c[];
// src: EXE [0x0094c02c]
extern const char g_szStopdemomode_0094c02c[];
// src: EXE [0x0094c03c]
extern const char g_szChangeleaderdemo_0094c03c[];
// src: EXE [0x0094bdc8]
extern const char g_szYes_0094bdc8[];
// src: EXE [0x0094bdcc]
extern const char g_szNo_0094bdcc[];
// src: EXE [0x0094c020]
extern const char g_szDemomode_0094c020[];
// src: EXE [0x0094c07c]
extern const char g_szColorkey1_0094c07c[];
// src: EXE [0x0094c088]
extern const char g_szColorkey2_0094c088[];
// src: EXE [0x0094c0a0]
extern const char g_szStopdemomode_0094c0a0[];
// src: EXE [0x0094c0b0]
extern const char g_szChangeleaderdemo_0094c0b0[];
class __single_inheritance Viewer_004bf750;
typedef void (Viewer_004bf750::*ClickHandler_004bebb0)(int iMouseX, int iMouseY);  // src: GUESS (confidence: low)
typedef void (Viewer_004bf750::*SlideHandler_004bebb0)(float fValue);  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
class Label_004bb630
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0c();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1c();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2c();
    virtual void Unk30();
    virtual void Unk34();
    virtual void Unk38();
    virtual void Unk3c();
    virtual void Unk40();
    virtual void Unk44();
    virtual void Unk48();
    virtual void Unk4c();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool b);
    virtual void Unk54();
    virtual void Unk58();
    virtual void Unk5c();
    virtual void Unk60();
    virtual void Unk64();
    virtual void Unk68();
    virtual void Unk6c();
    virtual void Unk70();
    virtual void Unk74();
    virtual void Unk78();
    virtual void Unk7c();
    virtual void Unk80();
    virtual void Unk84();
    // src: GUESS (confidence: low)
    virtual void SetDisabled(bool b);
    char m_ac04[0xb8];  // src: GUESS (confidence: low)
    Viewer_004bf750* m_pClickOwner;  // src: GUESS (confidence: low)
    ClickHandler_004bebb0 m_pfnClick;  // src: GUESS (confidence: low)
    char m_acc4[0x4c];  // src: GUESS (confidence: low)
    Viewer_004bf750* m_pSlideOwner;  // src: GUESS (confidence: low)
    SlideHandler_004bebb0 m_pfnSlide;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline void SetClickHandler(const char* szName, Viewer_004bf750* pOwner, ClickHandler_004bebb0 pfnHandler)
    {
        Label_004bb630* pLabel = FindLabel(szName);
        if (pLabel != 0)
        {
            pLabel->m_pfnClick = pfnHandler;
            pLabel->m_pClickOwner = pOwner;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SetSlideHandler(const char* szName, Viewer_004bf750* pOwner, SlideHandler_004bebb0 pfnHandler)
    {
        Label_004bb630* pLabel = FindLabel(szName);
        if (pLabel != 0)
        {
            pLabel->m_pfnSlide = pfnHandler;
            pLabel->m_pSlideOwner = pOwner;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void HideLabel(const char* szName, bool bHidden)
    {
        Label_004bb630* pLabel = FindLabel(szName);
        if (pLabel != 0)
            pLabel->SetHidden(bHidden);
    }
    char m_ac00[0x594];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Leaders_004ba590
{
public:
    // src: GUESS (confidence: low) [0x005896a0]
    bool IsShaderModel41();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;

// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bebb0]
    void HookMenus();
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bDemo);
    // src: GUESS (confidence: low) [0x004bdcc0]
    void OnLoadLeader(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bccd0]
    void OnReload(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc2d0]
    void OnReloadParticles(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb370]
    void OnResetCamera(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb380]
    void OnToggleSkin(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb3e0]
    void OnSkinDebug(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb440]
    void OnUnwrapSkin(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb3b0]
    void OnShowPR(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb480]
    void OnPause(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd8a0]
    void OnChangeLeader(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd910]
    void OnChangeBackground(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcc00]
    void OnToggleSM41(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb4e0]
    void OnShowDOF(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb510]
    void OnShowGlow(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb540]
    void OnShowDistort(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcc40]
    void OnForceAllShadows(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcc70]
    void OnForceNoShadows(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcca0]
    void OnForceNormalShadows(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb410]
    void OnTransparencyDebug(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bde10]
    void OnGloat(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bde60]
    void OnIntro(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdeb0]
    void OnHateHello(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdf00]
    void OnNeutralIdle(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdf50]
    void OnHateIdle(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdfa0]
    void OnNeutralHello(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdff0]
    void OnDeclWar(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be040]
    void OnDefeated(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be090]
    void OnPeacefulOpen(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be0e0]
    void OnAttackedOpen(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be130]
    void OnHatePositiveOpen(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be180]
    void OnHateNegativeOpen(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be1d0]
    void OnPeaceful(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be220]
    void OnAttacked(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be270]
    void OnRequest(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be2c0]
    void OnDemand(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be310]
    void OnYes(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be360]
    void OnNo(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be3b0]
    void OnLetsHearIt(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be400]
    void OnPositive(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be450]
    void OnNegative(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be4a0]
    void OnHatePositive(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004be4f0]
    void OnHateNegative(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd0a0]
    void OnShadowRes256(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd0e0]
    void OnShadowRes512(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd120]
    void OnShadowRes1024(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd160]
    void OnShadowRes2048(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcf20]
    void OnToggleLeader(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bcf70]
    void OnToggleBG(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb570]
    void OnToggleDOF(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb5b0]
    void OnToggleBloom(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb860]
    void OnShowResolution(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bea30]
    void OnCreateColorKey(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb750]
    void OnLoadColorKey(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb730]
    void OnToggleColorKey(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc4c0]
    void OnDOFWidth(float fValue);
    // src: GUESS (confidence: low) [0x004bc4f0]
    void OnDOFBlurRamp(float fValue);
    // src: GUESS (confidence: low) [0x004bc520]
    void OnDOFBlurDist(float fValue);
    // src: GUESS (confidence: low) [0x004bc550]
    void OnBloomWidth(float fValue);
    // src: GUESS (confidence: low) [0x004bc580]
    void OnBloomScale(float fValue);
    // src: GUESS (confidence: low) [0x004bc5b0]
    void OnBloomMin(float fValue);
    // src: GUESS (confidence: low) [0x004bc5e0]
    void OnShadowTint(float fValue);
    // src: GUESS (confidence: low) [0x004bc600]
    void OnDiffuseEnv(float fValue);
    // src: GUESS (confidence: low) [0x004bc620]
    void OnSpecularEnv(float fValue);
    // src: GUESS (confidence: low) [0x004bc640]
    void On3DConvergence(float fValue);
    // src: GUESS (confidence: low) [0x004bc460]
    void OnBackgroundR(float fValue);
    // src: GUESS (confidence: low) [0x004bc480]
    void OnBackgroundG(float fValue);
    // src: GUESS (confidence: low) [0x004bc4a0]
    void OnBackgroundB(float fValue);
    // src: GUESS (confidence: low) [0x004bc3a0]
    void OnLightBackground(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc3e0]
    void OnMediumBackground(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc420]
    void OnDarkBackground(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb5f0]
    void OnHideUiOnAnimation(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bb610]
    void OnQuit(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bd980]
    void OnDemoMode(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdc60]
    void OnStopDemoMode(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdcc0]
    void OnChangeLeaderDemo(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc2e0]
    void OnNeutralYes(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc310]
    void OnNeutralNo(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc340]
    void OnHateYes(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bc370]
    void OnHateNo(int iMouseX, int iMouseY);
    // src: GUESS (confidence: low) [0x004bdd30]
    void OnUnhideUI(int iMouseX, int iMouseY);
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    Menu_004bb630 m_kMenu;  // src: GUESS (confidence: low)
    Menu_004bb630 m_kHiddenMenu;  // src: GUESS (confidence: low)
    char m_acb44[0x26];  // src: GUESS (confidence: low)
    bool m_bPending;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::HookMenus()
{
    m_kMenu.SetClickHandler("LoadLeaderButton", this, &Viewer_004bf750::OnLoadLeader);
    m_kMenu.SetClickHandler("ReloadButton", this, &Viewer_004bf750::OnReload);
    m_kMenu.SetClickHandler("ReloadParticlesButton", this, &Viewer_004bf750::OnReloadParticles);
    m_kMenu.SetClickHandler("ResetCameraButton", this, &Viewer_004bf750::OnResetCamera);
    m_kMenu.SetClickHandler("ToggleSkinButton", this, &Viewer_004bf750::OnToggleSkin);
    m_kMenu.SetClickHandler("SkinDebugButton", this, &Viewer_004bf750::OnSkinDebug);
    m_kMenu.SetClickHandler("UnwrapSkinButton", this, &Viewer_004bf750::OnUnwrapSkin);
    m_kMenu.SetClickHandler("ShowPRButton", this, &Viewer_004bf750::OnShowPR);
    m_kMenu.SetClickHandler("PauseButton", this, &Viewer_004bf750::OnPause);
    m_kMenu.SetClickHandler("ChangeLeaderButton", this, &Viewer_004bf750::OnChangeLeader);
    m_kMenu.SetClickHandler("ChangeBackgroundButton", this, &Viewer_004bf750::OnChangeBackground);
    m_kMenu.SetClickHandler(g_szTogglesm41_0094bc6c, this, &Viewer_004bf750::OnToggleSM41);
    m_kMenu.SetClickHandler("ShowDOFButton", this, &Viewer_004bf750::OnShowDOF);
    m_kMenu.SetClickHandler("ShowGlowButton", this, &Viewer_004bf750::OnShowGlow);
    m_kMenu.SetClickHandler("ShowDistortButton", this, &Viewer_004bf750::OnShowDistort);
    m_kMenu.SetClickHandler("ForceAllShadows", this, &Viewer_004bf750::OnForceAllShadows);
    m_kMenu.SetClickHandler("ForceNoShadows", this, &Viewer_004bf750::OnForceNoShadows);
    m_kMenu.SetClickHandler("ForceNormalShadows", this, &Viewer_004bf750::OnForceNormalShadows);
    m_kMenu.SetClickHandler("TransparencyDebugButton", this, &Viewer_004bf750::OnTransparencyDebug);
    m_kMenu.SetClickHandler("GLOAT", this, &Viewer_004bf750::OnGloat);
    m_kMenu.SetClickHandler("INTRO", this, &Viewer_004bf750::OnIntro);
    m_kMenu.SetClickHandler("HATE_HELLO", this, &Viewer_004bf750::OnHateHello);
    m_kMenu.SetClickHandler("NEUTRAL_IDLE", this, &Viewer_004bf750::OnNeutralIdle);
    m_kMenu.SetClickHandler("HATE_IDLE", this, &Viewer_004bf750::OnHateIdle);
    m_kMenu.SetClickHandler("NEUTRAL_HELLO", this, &Viewer_004bf750::OnNeutralHello);
    m_kMenu.SetClickHandler("DECL_WAR", this, &Viewer_004bf750::OnDeclWar);
    m_kMenu.SetClickHandler("DEFEATED", this, &Viewer_004bf750::OnDefeated);
    m_kMenu.SetClickHandler("PEACEFUL_OPEN", this, &Viewer_004bf750::OnPeacefulOpen);
    m_kMenu.SetClickHandler("ATTACKED_OPEN", this, &Viewer_004bf750::OnAttackedOpen);
    m_kMenu.SetClickHandler("HATE_POSITIVE_OPEN", this, &Viewer_004bf750::OnHatePositiveOpen);
    m_kMenu.SetClickHandler("HATE_NEGATIVE_OPEN", this, &Viewer_004bf750::OnHateNegativeOpen);
    m_kMenu.SetClickHandler("PEACEFUL", this, &Viewer_004bf750::OnPeaceful);
    m_kMenu.SetClickHandler("ATTACKED", this, &Viewer_004bf750::OnAttacked);
    m_kMenu.SetClickHandler("REQUEST", this, &Viewer_004bf750::OnRequest);
    m_kMenu.SetClickHandler("DEMAND", this, &Viewer_004bf750::OnDemand);
    m_kMenu.SetClickHandler(g_szYes_0094bdc8, this, &Viewer_004bf750::OnYes);
    m_kMenu.SetClickHandler(g_szNo_0094bdcc, this, &Viewer_004bf750::OnNo);
    m_kMenu.SetClickHandler("LETS_HEAR_IT", this, &Viewer_004bf750::OnLetsHearIt);
    m_kMenu.SetClickHandler("POSITIVE", this, &Viewer_004bf750::OnPositive);
    m_kMenu.SetClickHandler("NEGATIVE", this, &Viewer_004bf750::OnNegative);
    m_kMenu.SetClickHandler("HATE_POSITIVE", this, &Viewer_004bf750::OnHatePositive);
    m_kMenu.SetClickHandler("HATE_NEGATIVE", this, &Viewer_004bf750::OnHateNegative);
    m_kMenu.SetClickHandler("ShadowRes256", this, &Viewer_004bf750::OnShadowRes256);
    m_kMenu.SetClickHandler("ShadowRes512", this, &Viewer_004bf750::OnShadowRes512);
    m_kMenu.SetClickHandler("ShadowRes1024", this, &Viewer_004bf750::OnShadowRes1024);
    m_kMenu.SetClickHandler("ShadowRes2048", this, &Viewer_004bf750::OnShadowRes2048);
    m_kMenu.SetClickHandler("ToggleLeader", this, &Viewer_004bf750::OnToggleLeader);
    m_kMenu.SetClickHandler("ToggleBG", this, &Viewer_004bf750::OnToggleBG);
    m_kMenu.SetClickHandler("ToggleDOF", this, &Viewer_004bf750::OnToggleDOF);
    m_kMenu.SetClickHandler("ToggleBloom", this, &Viewer_004bf750::OnToggleBloom);
    m_kMenu.SetClickHandler("ShowResolution", this, &Viewer_004bf750::OnShowResolution);
    m_kMenu.SetClickHandler("CreateColorKey", this, &Viewer_004bf750::OnCreateColorKey);
    m_kMenu.SetClickHandler("LoadColorKey", this, &Viewer_004bf750::OnLoadColorKey);
    m_kMenu.SetClickHandler("ToggleColorKey", this, &Viewer_004bf750::OnToggleColorKey);
    m_kMenu.SetSlideHandler("DOFWidthSlider", this, &Viewer_004bf750::OnDOFWidth);
    m_kMenu.SetSlideHandler("DOFBlurRampSlider", this, &Viewer_004bf750::OnDOFBlurRamp);
    m_kMenu.SetSlideHandler("DOFBlurDistSlider", this, &Viewer_004bf750::OnDOFBlurDist);
    m_kMenu.SetSlideHandler("BloomWidthSlider", this, &Viewer_004bf750::OnBloomWidth);
    m_kMenu.SetSlideHandler("BloomScaleSlider", this, &Viewer_004bf750::OnBloomScale);
    m_kMenu.SetSlideHandler("BloomMinSlider", this, &Viewer_004bf750::OnBloomMin);
    m_kMenu.SetSlideHandler("ShadowTintSlider", this, &Viewer_004bf750::OnShadowTint);
    m_kMenu.SetSlideHandler("DiffuseEnvSlider", this, &Viewer_004bf750::OnDiffuseEnv);
    m_kMenu.SetSlideHandler("SpecularEnvSlider", this, &Viewer_004bf750::OnSpecularEnv);
    m_kMenu.SetSlideHandler("3DConvergenceSlider", this, &Viewer_004bf750::On3DConvergence);
    m_kMenu.SetSlideHandler("BackgroundRSlider", this, &Viewer_004bf750::OnBackgroundR);
    m_kMenu.SetSlideHandler("BackgroundGSlider", this, &Viewer_004bf750::OnBackgroundG);
    m_kMenu.SetSlideHandler("BackgroundBSlider", this, &Viewer_004bf750::OnBackgroundB);
    m_kMenu.SetClickHandler("LightBackground", this, &Viewer_004bf750::OnLightBackground);
    m_kMenu.SetClickHandler("MediumBackground", this, &Viewer_004bf750::OnMediumBackground);
    m_kMenu.SetClickHandler("DarkBackground", this, &Viewer_004bf750::OnDarkBackground);
    m_kMenu.SetClickHandler("HIDE_UI_ON_ANIMATION", this, &Viewer_004bf750::OnHideUiOnAnimation);
    m_kMenu.SetClickHandler("QuitButton", this, &Viewer_004bf750::OnQuit);
    m_kMenu.SetClickHandler(g_szDemomode_0094c020, this, &Viewer_004bf750::OnDemoMode);
    m_kMenu.SetClickHandler(g_szStopdemomode_0094c02c, this, &Viewer_004bf750::OnStopDemoMode);
    m_kMenu.SetClickHandler(g_szChangeleaderdemo_0094c03c, this, &Viewer_004bf750::OnChangeLeaderDemo);
    m_kMenu.SetClickHandler("NEUTRAL_YES", this, &Viewer_004bf750::OnNeutralYes);
    m_kMenu.SetClickHandler("NEUTRAL_NO", this, &Viewer_004bf750::OnNeutralNo);
    m_kMenu.SetClickHandler("HATE_YES", this, &Viewer_004bf750::OnHateYes);
    m_kMenu.SetClickHandler("HATE_NO", this, &Viewer_004bf750::OnHateNo);
    m_kMenu.HideLabel(g_szColorkey1_0094c07c, true);
    m_kMenu.HideLabel(g_szColorkey2_0094c088, true);
    m_kHiddenMenu.SetClickHandler("UnhideUI", this, &Viewer_004bf750::OnUnhideUI);
    m_kHiddenMenu.SetClickHandler(g_szStopdemomode_0094c0a0, this, &Viewer_004bf750::OnStopDemoMode);
    m_kHiddenMenu.SetClickHandler(g_szChangeleaderdemo_0094c0b0, this, &Viewer_004bf750::OnChangeLeaderDemo);
    if (!g_kLeaders_004ba590.IsShaderModel41())
    {
        Label_004bb630* pLabel = m_kMenu.FindLabel("ToggleSM41");
        pLabel->SetDisabled(true);
        pLabel->SetHidden(true);
    }
    const bool bPending = m_bPending;
    m_iState = 1;
    m_iCount = 0;
    ShowDemoMode(bPending);
    m_bPending = bPending;
}
