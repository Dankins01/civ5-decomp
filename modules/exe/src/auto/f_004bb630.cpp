// c5d-cflags: -/EHsc -/GL
// Shows either the button that starts the demo mode or the ones that belong to a running demo, in both menus.

// The program holds these texts twice.
// src: EXE [0x0094c2ec]
extern const char g_szStopDemoMode_0094c2ec[];
// src: EXE [0x0094c2fc]
extern const char g_szChangeLeaderDemo_0094c2fc[];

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
    virtual void SetHidden(bool bHidden);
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
    virtual void SetDisabled(bool bDisabled);
    // src: GUESS (confidence: low)
    __forceinline void Hide(bool bHidden)
    {
        SetDisabled(bHidden);
        SetHidden(bHidden);
    }
};
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline void HideLabel(const char* szName, bool bHidden)
    {
        Label_004bb630* pLabel = FindLabel(szName);
        if (pLabel)
            pLabel->Hide(bHidden);
    }
    char m_ac00[0x594];
};
// src: GUESS (confidence: low)
class View_004bb630
{
public:
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bRunning);
    char m_ac000[0x1c];
    Menu_004bb630 m_kMenu;       // +0x01c, src: GUESS (confidence: low)
    Menu_004bb630 m_kSideMenu;   // +0x5b0, src: GUESS (confidence: low)
};

void View_004bb630::ShowDemoMode(bool bRunning)
{
    bool bHidden = !bRunning;
    m_kSideMenu.HideLabel("StopDemoMode", bHidden);
    m_kSideMenu.HideLabel("ChangeLeaderDemo", bHidden);
    m_kMenu.HideLabel(g_szStopDemoMode_0094c2ec, bHidden);
    m_kMenu.HideLabel(g_szChangeLeaderDemo_0094c2fc, bHidden);
    Label_004bb630* pLabel = m_kMenu.FindLabel("DemoMode");
    if (pLabel)
    {
        pLabel->SetDisabled(!bHidden);
        pLabel->SetHidden(!bHidden);
    }
}
