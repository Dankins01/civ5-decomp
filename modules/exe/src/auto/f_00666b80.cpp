// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Ends the running game: tells the other players, leaves the network host and goes back to the main menu.

// src: GUESS (confidence: low)
class Game_004455d0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall Reset();
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004455d0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_004455d0* Detach()
    {
        Game_004455d0* p = m_p;
        m_p = 0;
        return p;
    }
    Game_004455d0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
class Engine_00667150
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    int GetValue(int iWhich) const;
    // src: GUESS (confidence: low) [0x004926f0]
    void SetValue(int iValue);
};
// src: GUESS (confidence: low)
class App_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00496cc0]
    void RestoreGameSetup();
};
// src: GUESS (confidence: low)
struct Screen_00666b80
{
    int m_ai00[3];
    int m_iKind;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x6f0];
    Screen_00666b80* m_pScreen;  // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Target_004c9240
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void Refresh(int iArg);
};
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004d0c00]
    void SetActive(bool bActive);
};
// src: GUESS (confidence: low) [0x006c8560]
void ResetGame_006c8560();
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low) [0x00799bc0]
void ResetHost_00799bc0();
// src: GUESS (confidence: low)
class Mode_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Mode_00427ac0(int iPlayer);
    char m_ac00[0x34];
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
};
// src: GUESS (confidence: low)
class Host_00799bd0
{
public:
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(bool bAll);
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
};
// src: GUESS (confidence: low)
class Host_007d5c40
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalPlayer();
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x00666b80]
    void OnEndGame(int iUnused);
private:
    char m_ac000[0xb35];
    bool m_bInGame;  // +0xb35, src: GUESS (confidence: low)
};

void Panel_00673b40::OnEndGame(int iUnused)
{
    Target_004c9240* pTarget = (Target_004c9240*)((Engine_00667150*)g_pEngineOwner_0076c1c0)->GetValue(1);
    pTarget->Refresh(1);
    ResetGame_006c8560();
    DefaultFunc_0085b020();
    Host_004976c0* pHost = g_pHost_004976c0;
    if (pHost)
    {
        if (pHost->m_iState != 0 && ((Host_007d5c40*)pHost)->GetLocalPlayer() != -1)
        {
            Mode_00427ac0 kMode(((Host_007d5c40*)pHost)->GetLocalPlayer());
            ((Host_005e88c0*)pHost)->VirtualCall((int)&kMode);
        }
        ((Host_00799bd0*)pHost)->Leave(true);
        ((Host_00799bd0*)pHost)->Close();
    }
    ResetHost_00799bc0();
    Screen_00666b80* pScreen = g_pEngineOwner_0076c1c0->m_pScreen;
    if (pScreen && pScreen->m_iKind == 2)
    {
        Screen_004d0c00* pMenu = (Screen_004d0c00*)((Engine_00667150*)g_pEngineOwner_0076c1c0)->GetValue(2);
        pMenu->SetActive(true);
    }
    ((Engine_00667150*)g_pEngineOwner_0076c1c0)->SetValue(((Engine_00667150*)g_pEngineOwner_0076c1c0)->GetValue(0));
    CreateHandle_004455d0().m_p->Reset();
    ((App_00496cc0*)g_pEngineOwner_0076c1c0)->RestoreGameSetup();
    m_bInGame = false;
}
