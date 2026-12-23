// c5d-cflags: -/EHsc -/GL
// Turns the view from one player to the next: keeps where the old one was looking, and goes to where the new one looked
// last, or else to the player's capital, first army or first unit.

// src: GUESS (confidence: low)
class Plot_004cb2d0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
class City_004cb2d0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual Plot_004cb2d0* __stdcall GetPlot();
};

// src: GUESS (confidence: low)
class Unit_004cb2d0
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
    virtual Plot_004cb2d0* __stdcall GetPlot();
};

// src: GUESS (confidence: low)
class Player_004cb2d0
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
    virtual Unit_004cb2d0* __stdcall GetFirstArmy();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual City_004cb2d0* __stdcall GetCapital();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual bool __stdcall IsAlive();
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
    virtual Unit_004cb2d0* __stdcall GetFirstUnit(int* piAt, bool bBackwards);
};

// src: GUESS (confidence: low)
template <class T>
struct Handle_004cb2d0
{
    // src: GUESS (confidence: low)
    __forceinline Handle_004cb2d0(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    Handle_004cb2d0(const Handle_004cb2d0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004cb2d0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_004cb2d0<Player_004cb2d0> CreatePlayer_004cb2d0(int iPlayer);

// src: GUESS (confidence: low)
class MapView_004cb2d0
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
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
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
    virtual void LookAt(Plot_004cb2d0* pPlot, int iHow);
};
// src: GUESS (confidence: low)
struct EngineOwner_004cb2d0
{
    int m_ai00[52];
    MapView_004cb2d0* m_pMapView;  // +0xd0
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004cb2d0* g_pEngineOwner_004cb2d0;

// src: GUESS (confidence: low)
struct Place_004cb2d0
{
    // src: GUESS (confidence: low)
    __forceinline Place_004cb2d0()
    {
        m_fX = 0.0f;
        m_fY = 0.0f;
        m_fZ = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline Place_004cb2d0(const Place_004cb2d0& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ), m_fW(k.m_fW) {}

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};

// src: GUESS (confidence: low)
struct PlayerPlace_004cb2d0
{
    // src: GUESS (confidence: low)
    __forceinline PlayerPlace_004cb2d0(int iPlayer, const Place_004cb2d0& kPlace) : m_iPlayer(iPlayer), m_kPlace(kPlace) {}

    int m_iPlayer;
    Place_004cb2d0 m_kPlace;
};

// src: GUESS (confidence: low)
class PlaceList_004cb2d0
{
public:
    // src: GUESS (confidence: low) [0x004c9fc0]
    void Add(const PlayerPlace_004cb2d0& kPlace);
    // src: GUESS (confidence: low)
    __forceinline Place_004cb2d0* Find(int iPlayer)
    {
        for (PlayerPlace_004cb2d0* pk = m_pkFirst; pk != m_pkLast; ++pk)
        {
            if (pk->m_iPlayer == iPlayer)
                return &pk->m_kPlace;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline Place_004cb2d0& Get(int iPlayer)
    {
        for (PlayerPlace_004cb2d0* pk = m_pkFirst; pk != m_pkLast; ++pk)
        {
            if (pk->m_iPlayer == iPlayer)
                return pk->m_kPlace;
        }
        Place_004cb2d0 kPlace;
        Add(PlayerPlace_004cb2d0(iPlayer, kPlace));
        return m_pkLast[-1].m_kPlace;
    }

    int m_i00;
    PlayerPlace_004cb2d0* m_pkFirst;
    PlayerPlace_004cb2d0* m_pkLast;
    PlayerPlace_004cb2d0* m_pkEnd;
};
// src: GUESS (confidence: low) [0x00b54e90]
extern PlaceList_004cb2d0 g_kPlaces_004cb2d0;

// src: GUESS (confidence: low)
struct Change_004cb2d0
{
    int m_i00;
    int m_iNew;  // +0x04
    int m_iOld;  // +0x08
};

// src: GUESS (confidence: low)
class View_004cb2d0
{
public:
    // src: GUESS (confidence: low) [0x0055bbd0]
    void GetPlace(Place_004cb2d0* pkPlace) const;
    // src: GUESS (confidence: low) [0x0055bbf0]
    void Reset(const Change_004cb2d0* pkChange);
    // src: GUESS (confidence: low) [0x0055d9f0]
    void SetPlace(const Place_004cb2d0* pkPlace);
    // src: GUESS (confidence: low) [0x0055bc60]
    void Apply(const Change_004cb2d0* pkChange);

    int m_i00;
};

// src: GUESS (confidence: low)
class Game_004cb2d0
{
public:
    // src: GUESS (confidence: low) [0x004cb2d0]
    void OnPlayerChanged(const Change_004cb2d0* pkChange);

    char m_ac00[0x44];
    View_004cb2d0 m_kView;  // +0x44
};

// src: GUESS (confidence: low)
__forceinline void LookAt_004cb2d0(Plot_004cb2d0* pPlot)
{
    g_pEngineOwner_004cb2d0->m_pMapView->LookAt(pPlot, 6);
}

void Game_004cb2d0::OnPlayerChanged(const Change_004cb2d0* pkChange)
{
    if (pkChange->m_iOld != -1)
        m_kView.GetPlace(&g_kPlaces_004cb2d0.Get(pkChange->m_iOld));
    m_kView.Reset(pkChange);
    int iNew = pkChange->m_iNew;
    Place_004cb2d0* pkPlace = g_kPlaces_004cb2d0.Find(iNew);
    if (pkPlace != 0)
    {
        m_kView.SetPlace(pkPlace);
        m_kView.Apply(pkChange);
        return;
    }
    if (iNew != -1)
    {
        Player_004cb2d0* pPlayer = CreatePlayer_004cb2d0(iNew).Detach();
        if (pPlayer->IsAlive())
        {
            Handle_004cb2d0<City_004cb2d0> pCity(pPlayer->GetCapital());
            Handle_004cb2d0<Plot_004cb2d0> pPlot(pCity.m_p != 0 ? pCity.m_p->GetPlot() : 0);
            if (pPlot.m_p != 0)
            {
                LookAt_004cb2d0(pPlot.m_p);
            }
            else
            {
                Handle_004cb2d0<Unit_004cb2d0> pArmy(pPlayer->GetFirstArmy());
                Handle_004cb2d0<Plot_004cb2d0> pArmyPlot(pArmy.m_p != 0 ? pArmy.m_p->GetPlot() : 0);
                if (pArmyPlot.m_p != 0)
                {
                    LookAt_004cb2d0(pArmyPlot.m_p);
                }
                else
                {
                    int iAt = 0;
                    Unit_004cb2d0* pUnit = pPlayer->GetFirstUnit(&iAt, false);
                    if (pUnit != 0)
                    {
                        Plot_004cb2d0* pUnitPlot = pUnit->GetPlot();
                        if (pUnitPlot != 0)
                        {
                            LookAt_004cb2d0(pUnitPlot);
                            pUnitPlot->Release();
                        }
                        pUnit->Release();
                    }
                }
            }
        }
        pPlayer->Release();
    }
    m_kView.Apply(pkChange);
}
