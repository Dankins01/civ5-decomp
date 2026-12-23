// c5d-cflags: -/EHsc -/GL
// Plays the sound of a unit of the active player that was selected: the database gives the sound for its type, the
// first time another one than later.

// src: SDK
namespace Database
{
// src: SDK
class __declspec(dllimport) Results
{
public:
    bool Bind(int iIndex, const char* szValue, bool bCopy);
    bool Step();
    const char* GetText(const char* szColumn);
    bool Reset();
};
}

// src: GUESS (confidence: low)
class UnitInfo_00788210
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetText();
};
// src: GUESS (confidence: low)
class Unit_00788210
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual UnitInfo_00788210* __stdcall GetInfo();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFirstSelection();
};
// src: GUESS (confidence: low)
class Player_00788210
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual Unit_00788210* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
class Game_00788210
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};

// Holds an object and releases it at the end of its scope.
// src: GUESS (confidence: low)
template <class T>
struct Ref_00788210
{
    __forceinline explicit Ref_00788210(T* p) : m_p(p) {}
    __forceinline ~Ref_00788210()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// What the functions below return.
// src: GUESS (confidence: low)
template <class T>
struct Handle_00788210
{
    Handle_00788210(const Handle_00788210& kOther);
    __forceinline ~Handle_00788210()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_00788210<Game_00788210> CreateGameHandle_00788210();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_00788210<Player_00788210> CreatePlayerHandle_00788210(int iPlayer);

// src: GUESS (confidence: low)
struct Event_00788210
{
    int m_i00;
    int m_iPlayer;     // +0x04
    int m_iUnit;       // +0x08
    char m_ac0c[0xc];
    bool m_bSelected;  // +0x18
};
// src: GUESS (confidence: low)
class Panel_00788210
{
public:
    // src: GUESS (confidence: low) [0x00788210]
    void OnUnitSelected(const Event_00788210* pEvent);
    // src: GUESS (confidence: low) [0x00786f10]
    void Play(const char* szSound);
    char m_ac000[0x51];
    bool m_bBusy;                       // +0x051
    char m_ac052[0xa32];
    Database::Results* m_pSoundQuery;   // +0xa84
};

void Panel_00788210::OnUnitSelected(const Event_00788210* pEvent)
{
    Ref_00788210<Game_00788210> kGame(CreateGameHandle_00788210().Detach());
    int iActive = kGame->GetActivePlayer();
    Ref_00788210<Player_00788210> kPlayer(CreatePlayerHandle_00788210(iActive).Detach());
    if (m_bBusy)
        return;
    if (pEvent->m_iPlayer != iActive)
        return;
    if (!pEvent->m_bSelected)
        return;
    int iUnit = pEvent->m_iUnit;
    Ref_00788210<Unit_00788210> kUnit(kPlayer->GetUnit(iUnit));
    if (kUnit.m_p == 0)
        return;
    const char* szSound = "AS2D_BUILD_UNIT";
    if (m_pSoundQuery)
    {
        Ref_00788210<UnitInfo_00788210> kInfo(kUnit->GetInfo());
        m_pSoundQuery->Bind(1, kInfo->GetText(), true);
        if (m_pSoundQuery->Step())
        {
            if (kUnit->IsFirstSelection())
                szSound = m_pSoundQuery->GetText("FirstSelectionSound");
            else
                szSound = m_pSoundQuery->GetText("SelectionSound");
        }
    }
    Play(szSound);
    if (m_pSoundQuery)
        m_pSoundQuery->Reset();
}
