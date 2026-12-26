// c5d-cflags: -/EHsc -/GL
// Handles a click on the strategic view: opens the city that was hit, tells about a puppet, or starts to talk with the
// player who owns the place.
// src: GUESS (confidence: low)
class City_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual int __stdcall GetID();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual bool __stdcall IsPuppet();
};
// src: GUESS (confidence: low)
class Plot_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual int __stdcall GetOwner();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual City_005d9430* __stdcall GetCity();
};
// src: GUESS (confidence: low)
class Map_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual Plot_005d9430* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    Map_005d9430* Detach()
    {
        Map_005d9430* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Map_005d9430* operator->() const { return m_pk; }
    Map_005d9430* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low)
class Leader_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual int __stdcall GetID();
};
// src: GUESS (confidence: low)
class Player_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual bool __stdcall IsHuman();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual bool __stdcall IsMinorCiv();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual Leader_005d9430* __stdcall GetLeader();
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    Player_005d9430* Detach()
    {
        Player_005d9430* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Player_005d9430* operator->() const { return m_pk; }
    Player_005d9430* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low)
class Traits_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual bool __stdcall CanEnterPuppets();
};
// src: GUESS (confidence: low) [0x005d6570]
Traits_005d9430* __stdcall GetInterface_005d6570(Player_005d9430* pkPlayer);
// src: GUESS (confidence: low)
class Game_005d9430
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(Handle_0042c640& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_005d9430* Detach()
    {
        Game_005d9430* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_005d9430* operator->() const { return m_pk; }
    Game_005d9430* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
template <class T> class Ref_005d9430
{
public:
    __forceinline explicit Ref_005d9430(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_005d9430()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Banner_00666c80
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void Func0d4();
    virtual void Func0d8();
    virtual void Func0dc();
    virtual void Func0e0();
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual void Func0f8();
    virtual void Func0fc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual void Func130();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual void Func140();
    virtual void Func144();
    virtual void Func148();
    virtual int GetMode();
    virtual void Func150();
    virtual void Func154();
    virtual void Func158();
    virtual void Func15c();
    virtual void Func160();
    virtual void Func164();
    virtual void Func168();
    virtual void Func16c();
    virtual void Func170();
    virtual void Func174();
    virtual void Func178();
    virtual void Func17c();
    virtual void Func180();
    virtual void Func184();
    virtual void Func188();
    virtual void Func18c();
    virtual void Func190();
    virtual void Func194();
    virtual void Func198();
    virtual void Func19c();
    virtual void Func1a0();
    virtual void Func1a4();
    virtual void Func1a8();
    virtual void Func1ac();
    virtual void Func1b0();
    virtual void Func1b4();
    virtual void Func1b8();
    virtual void Func1bc();
    virtual void Func1c0();
    virtual void Func1c4();
    virtual void Func1c8();
    virtual void Func1cc();
    virtual void Func1d0();
    virtual void Func1d4();
    virtual void Func1d8();
    virtual void ShowLeader(int iOn);
    // src: GUESS (confidence: low) [0x00666c80]
    bool SetUp(Plot_005d9430* pkPlot);
    // src: GUESS (confidence: low) [0x006653d0]
    void SetMode(int iPlayer);
};
// src: GUESS (confidence: low)
class Application_005d9430
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    virtual void Func0b8();
    virtual void Func0bc();
    virtual void Func0c0();
    virtual void Func0c4();
    virtual void Func0c8();
    virtual void Func0cc();
    virtual void Func0d0();
    virtual void Func0d4();
    virtual void Func0d8();
    virtual void Func0dc();
    virtual void Func0e0();
    virtual void Func0e4();
    virtual void Func0e8();
    virtual void Func0ec();
    virtual void Func0f0();
    virtual void Func0f4();
    virtual void Func0f8();
    virtual void Func0fc();
    virtual void Func100();
    virtual void Func104();
    virtual void Func108();
    virtual void Func10c();
    virtual void Func110();
    virtual void Func114();
    virtual void Func118();
    virtual void Func11c();
    virtual void Func120();
    virtual void Func124();
    virtual void Func128();
    virtual void Func12c();
    virtual void Func130();
    virtual void Func134();
    virtual void Func138();
    virtual void Func13c();
    virtual void Func140();
    virtual void Func144();
    virtual void Func148();
    virtual void Func14c();
    virtual void Func150();
    virtual void Func154();
    virtual void Func158();
    virtual void Func15c();
    virtual void Func160();
    virtual void Func164();
    virtual void Func168();
    virtual void Func16c();
    virtual void Func170();
    virtual void Func174();
    virtual void Func178();
    virtual void Func17c();
    virtual void Func180();
    virtual void Func184();
    virtual void Func188();
    virtual void Func18c();
    virtual void Func190();
    virtual void Func194();
    virtual void Func198();
    virtual void Func19c();
    virtual void Func1a0();
    virtual void Func1a4();
    virtual void Func1a8();
    virtual void Func1ac();
    virtual void Func1b0();
    virtual void Func1b4();
    virtual void Func1b8();
    virtual void Func1bc();
    virtual void Func1c0();
    virtual void Func1c4();
    virtual void Func1c8();
    virtual void Func1cc();
    virtual void Func1d0();
    virtual void Func1d4();
    virtual void Func1d8();
    virtual void Func1dc();
    virtual void Func1e0();
    virtual void Func1e4();
    virtual void Func1e8();
    virtual void Func1ec();
    virtual void Func1f0();
    virtual void Func1f4();
    virtual void Func1f8();
    virtual void Func1fc();
    virtual void Func200();
    virtual void Func204();
    virtual void Func208();
    virtual void Func20c();
    virtual void Func210();
    virtual void Func214();
    virtual void Func218();
    virtual void Func21c();
    virtual void Func220();
    virtual void Func224();
    virtual void Func228();
    virtual void Func22c();
    virtual void Func230();
    virtual void Func234();
    virtual void Func238();
    virtual void Func23c();
    virtual void Func240();
    virtual void Func244();
    virtual void Func248();
    virtual void Func24c();
    virtual void Func250();
    virtual void Func254();
    virtual void Func258();
    virtual void Func25c();
    virtual void Func260();
    virtual void Func264();
    virtual void Func268();
    virtual void Func26c();
    virtual void Func270();
    virtual void Func274();
    virtual void Func278();
    virtual void Func27c();
    virtual void Func280();
    virtual void Func284();
    virtual void Func288();
    virtual void Func28c();
    virtual void Func290();
    virtual void Func294();
    virtual void Func298();
    virtual void Func29c();
    virtual void Func2a0();
    virtual void Func2a4();
    virtual void Func2a8();
    virtual void Func2ac();
    virtual void Func2b0();
    virtual void Func2b4();
    virtual void Func2b8();
    virtual void Func2bc();
    virtual void Func2c0();
    virtual void Func2c4();
    virtual void Func2c8();
    virtual void Func2cc();
    virtual void Func2d0();
    virtual void Func2d4();
    virtual void Func2d8();
    virtual void Func2dc();
    virtual void Func2e0();
    virtual void Func2e4();
    virtual void Func2e8();
    virtual void Func2ec();
    virtual void Func2f0();
    virtual void Func2f4();
    virtual void Func2f8();
    virtual void Func2fc();
    virtual void Func300();
    virtual void Func304();
    virtual void Func308();
    virtual void Func30c();
    virtual void Func310();
    virtual void Func314();
    virtual void Func318();
    virtual void Func31c();
    virtual void Func320();
    virtual void Func324();
    virtual void Func328();
    virtual void Func32c();
    virtual void Func330();
    virtual void Func334();
    virtual void Func338();
    virtual void Func33c();
    virtual void Func340();
    virtual void Func344();
    virtual void Func348();
    virtual void Func34c();
    virtual void Func350();
    virtual void Func354();
    virtual void Func358();
    virtual void Func35c();
    virtual void Func360();
    virtual void Func364();
    virtual void Func368();
    virtual void Func36c();
    virtual void Func370();
    virtual void Func374();
    virtual void Func378();
    virtual void Func37c();
    virtual void Func380();
    virtual void Func384();
    virtual void Func388();
    virtual void Func38c();
    virtual void Func390();
    virtual void Func394();
    virtual void Func398();
    virtual void Func39c();
    virtual void Func3a0();
    virtual bool IsBusy();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0xd0];  // src: GUESS (confidence: low)
    Banner_00666c80* m_pkScreen;  // src: GUESS (confidence: low)
    char m_ac00d4[0x138c];  // src: GUESS (confidence: low)
    Application_005d9430* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Popup_005d9430
{
    __forceinline void SetKind(int iKind)
    {
        m_iKind = iKind;
        m_acText[0] = 0;
        m_b394 = false;
        m_b395 = false;
        m_i390 = 2;
    }
    __forceinline void SetData(int iFirst, int iSecond, int iThird, int iFourth)
    {
        m_aiData[0] = iFirst;
        m_aiData[1] = iSecond;
        m_aiData[2] = iThird;
        m_aiData[3] = iFourth;
    }
    int m_ai000[2];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i00c;  // src: GUESS (confidence: low)
    char m_acText[0x380];  // src: GUESS (confidence: low)
    int m_i390;  // src: GUESS (confidence: low)
    bool m_b394;  // src: GUESS (confidence: low)
    bool m_b395;  // src: GUESS (confidence: low)
    char m_ac396[0x12];  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
    int m_aiData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004cb770]
Popup_005d9430* PushPopup_004cb770();
// src: GUESS (confidence: low) [0x00493b30]
void LeaveQueue_00493b30();
// src: GUESS (confidence: low)
struct Talk_005d9430
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d9330]
Talk_005d9430* PushTalk_005d9330();
// src: GUESS (confidence: low)
class Host_0044d960
{
public:
    __forceinline bool IsOpen() const { return m_bOpen; }
    // src: GUESS (confidence: low) [0x0044d960]
    bool HitTest(const struct Point_0044d960& kPoint, int* piHit) const;
    unsigned int m_uiLow : 12;  // src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct GridCoord_005d9430
{
    unsigned short m_usX;  // src: GUESS (confidence: low)
    unsigned short m_usY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StrategicView_005d9f50
{
public:
    // src: GUESS (confidence: low) [0x005d9430]
    bool ProcessMouseClick(const int* piMouse);
    __forceinline void OpenPopup(City_005d9430* pkCity)
    {
        Popup_005d9430* pkPopup = PushPopup_004cb770();
        pkPopup->SetKind(13);
        pkPopup->SetData(pkCity->GetID(), -1, -1, -1);
        pkPopup->m_iFlags = 4;
        LeaveQueue_00493b30();
    }
    char m_ac0000[0x11d8];  // src: GUESS (confidence: low)
    Host_0044d960 m_kHits;  // src: GUESS (confidence: low)
};

bool StrategicView_005d9f50::ProcessMouseClick(const int* piMouse)
{
    int iMode = g_pEngineOwner_0076c1c0->m_pkScreen->GetMode();
    if (g_pEngineOwner_0076c1c0->m_pkGame->IsBusy())
        return false;
    Ref_005d9430<Game_005d9430> pkGame(CreateHandle_0042c640().Detach());
    int iActive = pkGame->GetActivePlayer();
    if (iMode == 1 && m_kHits.IsOpen())
    {
        int iHit;
        if (m_kHits.HitTest(*(const Point_0044d960*)piMouse, &iHit))
        {
            GridCoord_005d9430 kCoord = *(GridCoord_005d9430*)&iHit;
            Ref_005d9430<Map_005d9430> pkMap(CreateHandle_005d1de0().Detach());
            Ref_005d9430<Plot_005d9430> pkPlot(pkMap->GetPlot(kCoord.m_usX, kCoord.m_usY));
            if (pkPlot.Get())
            {
                int iOwner = pkPlot->GetOwner();
                if (iOwner != -1)
                {
                    Ref_005d9430<Player_005d9430> pkPlayer(CreateHandle_0040c140(iOwner).Detach());
                    Ref_005d9430<Traits_005d9430> pkTraits(GetInterface_005d6570(pkPlayer.Get()));
                    if (iOwner == iActive)
                    {
                        Ref_005d9430<City_005d9430> pkCity(pkPlot->GetCity());
                        if (pkCity.Get())
                        {
                            if (pkTraits.Get())
                            {
                                if (pkCity->IsPuppet() && !pkTraits->CanEnterPuppets())
                                    OpenPopup(pkCity.Get());
                                else
                                    g_pEngineOwner_0076c1c0->m_pkScreen->SetUp(pkPlot.Get());
                            }
                            else
                            {
                                if (pkCity->IsPuppet())
                                    OpenPopup(pkCity.Get());
                                else
                                    g_pEngineOwner_0076c1c0->m_pkScreen->SetUp(pkPlot.Get());
                            }
                        }
                    }
                    else if (pkPlayer->IsMinorCiv())
                    {
                        g_pEngineOwner_0076c1c0->m_pkScreen->SetUp(pkPlot.Get());
                    }
                    else if (pkPlayer->IsHuman())
                    {
                        PushTalk_005d9330()->m_iPlayer = iOwner;
                        LeaveQueue_00493b30();
                    }
                    else
                    {
                        Ref_005d9430<Leader_005d9430> pkLeader(pkPlayer->GetLeader());
                        if (!pkLeader.Get())
                            return false;
                        Banner_00666c80* pkScreen = g_pEngineOwner_0076c1c0->m_pkScreen;
                        pkScreen->SetMode(iOwner);
                        pkScreen->ShowLeader(1);
                        pkLeader->GetID();
                    }
                    return true;
                }
            }
        }
    }
    return false;
}
