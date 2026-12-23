// c5d-cflags: -/EHsc -/GL
// Brings a banner up to date with what is known of its plot: shows the city there with the full display when the player
// has one there or the overlay marks one, and only the owner's name for a city of another team that the player has met.

// src: GUESS (confidence: low)
struct Point_006694b0
{
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Point_006694b0& kOther) const { return m_iX != kOther.m_iX || m_iY != kOther.m_iY; }
    int m_iX;
    int m_iY;
};
// src: GUESS (confidence: low)
class Team_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasMet(int iTeam);
};
// src: GUESS (confidence: low)
class Player_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
};
// src: GUESS (confidence: low)
class City_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual const Point_006694b0& __stdcall GetPosition(Point_006694b0& kPoint);
};
// src: GUESS (confidence: low)
template <class T> struct Ref_006694b0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_006694b0(T* pObject) : m_pObject(pObject) {}
    T* m_pObject;
};
// src: GUESS (confidence: low)
template <class T> class Handle_006694b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_006694b0(T* pObject = 0) : m_pObject(pObject) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_006694b0(Handle_006694b0& kOther) : m_pObject(kOther.Detach()) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_006694b0(Ref_006694b0<T> kRef) : m_pObject(kRef.m_pObject) {}
    // src: GUESS (confidence: low)
    __forceinline operator Ref_006694b0<T>() { return Ref_006694b0<T>(Detach()); }
    // src: GUESS (confidence: low)
    __forceinline ~Handle_006694b0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low) [0x006686b0]
    Handle_006694b0& operator=(Handle_006694b0& kOther)
    {
        T* pObject = kOther.Detach();
        if (pObject != m_pObject && m_pObject)
            m_pObject->Release();
        m_pObject = pObject;
        return *this;
    }
    // src: GUESS (confidence: low) [0x006686e0]
    Handle_006694b0& operator=(Ref_006694b0<T> kRef)
    {
        T* pObject = kRef.m_pObject;
        kRef.m_pObject = 0;
        if (pObject != m_pObject && m_pObject)
            m_pObject->Release();
        m_pObject = pObject;
        return *this;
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
// src: GUESS (confidence: low)
class Plot_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetKind();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual City_006694b0* __stdcall GetCity();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRevealed(int iTeam, bool bDebug);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual City_006694b0* __stdcall GetVisibleCity();
};
// src: GUESS (confidence: low)
class Game_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveTeam();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall UpdatePlot(Plot_006694b0* pPlot, int iMode, int iFlags, int iTeam);
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_006694b0<Game_006694b0> CreateGame_006694b0();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_006694b0<Player_006694b0> CreatePlayer_006694b0(int iPlayer);
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006694b0<Team_006694b0> CreateTeam_006694b0(int iTeam);
// src: GUESS (confidence: low)
struct Name_006694b0
{
    // src: GUESS (confidence: low)
    __forceinline Name_006694b0(int iOwner)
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
class Overlay_006694b0
{
public:
    // src: GUESS (confidence: low) [0x005d7540]
    Handle_006694b0<City_006694b0> GetCity();
    int m_i00;
};
// src: GUESS (confidence: low) [0x01890328]
extern Overlay_006694b0 g_kOverlay_006694b0;
// src: GUESS (confidence: low) [0x0189159c]
extern int g_iOverlayX_006694b0;
// src: GUESS (confidence: low) [0x018915a0]
extern int g_iOverlayY_006694b0;
// src: GUESS (confidence: low) [0x018915a8]
extern unsigned int g_uiOverlayFlags_006694b0;
// src: GUESS (confidence: low)
class View_006694b0
{
public:
    char m_ac000[0x758];
    int m_eMode; // +0x758
};
// src: GUESS (confidence: low)
class Engine_006694b0
{
public:
    char m_ac00[0xc0];
    View_006694b0* m_pView; // +0xc0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_006694b0* g_pEngine_006694b0;
// src: GUESS (confidence: low)
class Banner_006694b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual City_006694b0* GetCity();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void SetCity(City_006694b0* pCity, int iFlags, int iMode, int iColor);
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Clear();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void SetName(const Name_006694b0& kName);
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void SetPlot(Plot_006694b0* pPlot, int iMode);
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual void Unused49();
    // src: GUESS (confidence: low)
    virtual void Unused4a();
    // src: GUESS (confidence: low)
    virtual void Unused4b();
    // src: GUESS (confidence: low)
    virtual bool IsFull();
    // src: GUESS (confidence: low)
    virtual void Unused4d();
    // src: GUESS (confidence: low)
    virtual void Show(int iShow);
    // src: GUESS (confidence: low) [0x00666c80]
    bool SetUp(Plot_006694b0* pPlot);
    // src: GUESS (confidence: low) [0x006694b0]
    bool Update(Plot_006694b0* pPlot, int iMode, int iColor, int iUnused);
};

bool Banner_006694b0::Update(Plot_006694b0* pPlot, int iMode, int iColor, int iUnused)
{
    Handle_006694b0<Game_006694b0> kGame(CreateGame_006694b0().Detach());
    if (!pPlot)
        return false;
    Handle_006694b0<City_006694b0> kCity(pPlot->GetCity());
    int iOwner = kCity.m_pObject ? kCity->GetOwner() : -1;
    {
        Handle_006694b0<City_006694b0> kShown;
        if (IsFull() && kCity.m_pObject && iOwner == kGame->GetActivePlayer())
        {
            SetUp(pPlot);
            return true;
        }
        if (!IsFull())
        {
            kGame->UpdatePlot(pPlot, 1, 0, -1);
            pPlot->GetKind();
            if (g_pEngine_006694b0->m_pView->m_eMode == 2 && (g_uiOverlayFlags_006694b0 & 8) && (g_iOverlayX_006694b0 != -1 || g_iOverlayY_006694b0 != -1))
                kShown = g_kOverlay_006694b0.GetCity();
            else
            {
                bool bSearch = true;
                if (kCity.m_pObject)
                {
                    Handle_006694b0<Player_006694b0> kOwner(CreatePlayer_006694b0(iOwner).Detach());
                    if (kOwner->IsAlive())
                    {
                        int iTeam = kGame->GetActiveTeam();
                        if (pPlot->IsRevealed(iTeam, false))
                        {
                            Handle_006694b0<Team_006694b0> kTeam(CreateTeam_006694b0(iTeam).Detach());
                            if (kTeam->HasMet(kCity->GetTeam()))
                            {
                                bSearch = false;
                                SetName(Name_006694b0(iOwner));
                            }
                        }
                    }
                }
                City_006694b0* pVisible = pPlot->GetVisibleCity();
                Handle_006694b0<City_006694b0> kVisible(pVisible);
                if (bSearch && kVisible.m_pObject && kVisible->GetOwner() == kGame->GetActivePlayer())
                    kShown = kVisible;
            }
            if (kShown.m_pObject)
            {
                Handle_006694b0<City_006694b0> kOld(GetCity());
                Point_006694b0 kPoint;
                Point_006694b0 kOldPoint;
                if (kOld.m_pObject && kShown->GetPosition(kPoint) != kOld->GetPosition(kOldPoint))
                {
                    Clear();
                    SetCity(kShown.m_pObject, 0, iMode, iColor);
                    return true;
                }
                else
                {
                    kGame->UpdatePlot(pPlot, 1, 0, -1);
                    Show(1);
                    SetCity(kShown.m_pObject, 0, iMode, iColor);
                    return true;
                }
                return true;
            }
        }
    }
    if (!IsFull())
        SetPlot(pPlot, 0);
    return false;
}
