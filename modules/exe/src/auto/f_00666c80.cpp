// c5d-cflags: -/EHsc -/GL
// Sets a city's banner up: with the full display for a city that the player can look into, with a plain name for one
// of another team that the player has met. Tells whether the full display was made.

// src: GUESS (confidence: low)
class Team_00666c80
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasMet(int iTeam);
};
// src: GUESS (confidence: low)
class Player_00666c80
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
};
// src: GUESS (confidence: low)
class City_00666c80
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPuppet();
};
// src: GUESS (confidence: low)
class Plot_00666c80
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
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
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual City_00666c80* __stdcall GetCity();
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRevealed(int iTeam, bool bDebug);
};
// src: GUESS (confidence: low)
class Game_00666c80
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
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
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanShowCity(int iPlayer, City_00666c80* pCity);
};
// src: GUESS (confidence: low)
template <class T> class Handle_00666c80
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_00666c80(T* pObject) : m_pObject(pObject) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00666c80()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pObject = m_pObject;
        m_pObject = 0;
        return pObject;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pObject; }
    T* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_00666c80<Game_00666c80> CreateGame_00666c80();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_00666c80<Player_00666c80> CreatePlayer_00666c80(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
Handle_00666c80<Team_00666c80> CreateTeam_00666c80(int iTeam);

// src: GUESS (confidence: low)
struct Name_00666c80
{
    // src: GUESS (confidence: low)
    __forceinline Name_00666c80(int iOwner)
        : m_iOwner(iOwner), m_i04(-1), m_i08(-1), m_i0c(0), m_b10(false), m_b11(false), m_uiFlags(0x3f)
    {
        m_acText[0] = 0;
    }
    int m_iOwner;
    int m_i04;
    int m_i08;
    int m_i0c;
    bool m_b10;
    bool m_b11;
    unsigned int m_uiFlags;      // +0x14
    char m_acText[0x200];        // +0x18
};
// src: GUESS (confidence: low)
class Banner_00666c80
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
    // src: GUESS (confidence: low)
    virtual void Clear();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void SetCity(City_00666c80* pCity, int iMode);
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    // src: GUESS (confidence: low)
    virtual void SetName(const Name_00666c80& kName);
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    // src: GUESS (confidence: low)
    virtual void SetPlot(Plot_00666c80* pPlot, int iMode);
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    // src: GUESS (confidence: low)
    virtual void Show(int iShow);
    // src: GUESS (confidence: low) [0x00666c80]
    bool SetUp(Plot_00666c80* pPlot);
    char m_ac004[0x21c];
    bool m_bPlain;               // +0x220
};

bool Banner_00666c80::SetUp(Plot_00666c80* pPlot)
{
    if (!pPlot)
        return false;
    City_00666c80* pShown = 0;
    Handle_00666c80<Game_00666c80> kGame(CreateGame_00666c80().Detach());
    int iPlayer = kGame->GetActivePlayer();
    int iTeam = kGame->GetActiveTeam();
    Handle_00666c80<City_00666c80> kCity(pPlot->GetCity());
    if (kCity.m_pObject)
    {
        int iOwner = kCity->GetOwner();
        {
            Handle_00666c80<Player_00666c80> kOwner(CreatePlayer_00666c80(iOwner).Detach());
            if (kGame->CanShowCity(iPlayer, kCity.m_pObject))
                pShown = kCity.m_pObject;
            else if (kOwner->IsAlive() && pPlot->IsRevealed(iTeam, false))
            {
                Handle_00666c80<Team_00666c80> kTeam(CreateTeam_00666c80(iTeam).Detach());
                if (kTeam->HasMet(kCity->GetTeam()))
                    SetName(Name_00666c80(iOwner));
            }
        }
        if (pShown)
        {
            Handle_00666c80<Player_00666c80> kPlayer(CreatePlayer_00666c80(iPlayer).Detach());
            if (pShown->IsPuppet() || (kPlayer.m_pObject && !kPlayer->IsHuman()))
                m_bPlain = true;
            Clear();
            SetCity(pShown, 0);
            Show(1);
            SetPlot(pPlot, 1);
            return true;
        }
    }
    return false;
}
