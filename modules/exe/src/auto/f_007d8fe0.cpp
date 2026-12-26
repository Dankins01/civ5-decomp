// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Takes the start of a network game one step on: waits until all players are there, sends them the list of players, the
// slots, the map's file and the settings one after another, and at last tells everyone to begin.
#include <string>
#include <vector>
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low) [0x007bfbb0]
    void Destroy();
    virtual void v00();
    int m_ai04[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetMessage_007bf030 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf030]
    NetMessage_007bf030(int iValue);
    __forceinline ~NetMessage_007bf030() { Destroy(); }
    virtual void v00();
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetMessage_007c2390 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c2390]
    NetMessage_007c2390(int iValue);
    __forceinline ~NetMessage_007c2390() { Destroy(); }
    virtual void v00();
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetMessage_007bf2e0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf2e0]
    NetMessage_007bf2e0();
    __forceinline ~NetMessage_007bf2e0() { Destroy(); }
    virtual void v00();
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetMessage_007bf1f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bf1f0]
    NetMessage_007bf1f0(int iPlayer, int iTurn);
    __forceinline ~NetMessage_007bf1f0() { Destroy(); }
    virtual void v00();
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetMessage_007bfcb0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007bfcb0]
    NetMessage_007bfcb0(float fFirst, float fSecond);
    virtual void v00();
    float m_f30;  // src: GUESS (confidence: low)
    float m_f34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetSlotMessage_007c5ff0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c5ff0]
    NetSlotMessage_007c5ff0(int iPlayer);
    virtual void v00();
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) NetSlotMessage_007d0720 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007d0720]
    NetSlotMessage_007d0720(int iPlayer, int iOn);
    virtual void v00();
    int m_i30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007cd9a0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007cd9a0]
    Object_007cd9a0(int iPlayers);
    // src: GUESS (confidence: low) [0x007cc000]
    virtual ~Object_007cd9a0();
    int m_ai30[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();
    int m_ai04[80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_006cc420
{
public:
    // src: GUESS (confidence: low) [0x0047e450]
    ~Data_006cc420();
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_00425390 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00425390]
    Connection_00425390();
    // src: GUESS (confidence: low) [0x00429380]
    Connection_00425390* Add(const void* pkSettings);
    virtual void v00();
    int m_i30;  // src: GUESS (confidence: low)
    Data_006cc420 m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0079a5d0]
Path_004b2050 GetHostRecord_0079a5d0();
// src: GUESS (confidence: low)
class Object_007cbd10 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007cf410]
    Object_007cbd10(Path_004b2050* pkPath, const std::vector<int>* pkPlayers);
    // src: GUESS (confidence: low) [0x007cbd10]
    virtual ~Object_007cbd10();
    int m_ai30[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkNamed_005a6040
{
public:
    // src: GUESS (confidence: low) [0x00493020]
    UnkNamed_005a6040(const char* szText);
    std::string m_strText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PreGame_007d8fe0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual int __stdcall GetActivePlayer();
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
    virtual std::string __stdcall GetMapFile();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall Func14c();
    virtual void __stdcall Func150();
    virtual void __stdcall Func154();
    virtual void __stdcall Func158();
    virtual void __stdcall Func15c();
    virtual void __stdcall Func160();
    virtual void __stdcall Func164();
    virtual void __stdcall Func168();
    virtual void __stdcall Func16c();
    virtual void __stdcall Func170();
    virtual void __stdcall Func174();
    virtual void __stdcall Func178();
    virtual void __stdcall Func17c();
    virtual void __stdcall Func180();
    virtual void __stdcall Func184();
    virtual void __stdcall Func188();
    virtual void __stdcall Func18c();
    virtual void __stdcall Func190();
    virtual void __stdcall Func194();
    virtual void __stdcall Func198();
    virtual void __stdcall Func19c();
    virtual void __stdcall Func1a0();
    virtual void __stdcall Func1a4();
    virtual void __stdcall Func1a8();
    virtual void __stdcall Func1ac();
    virtual void __stdcall Func1b0();
    virtual void __stdcall Func1b4();
    virtual void __stdcall Func1b8();
    virtual void __stdcall Func1bc();
    virtual void __stdcall Func1c0();
    virtual void __stdcall Func1c4();
    virtual void __stdcall Func1c8();
    virtual void __stdcall Func1cc();
    virtual void __stdcall Func1d0();
    virtual void __stdcall Func1d4();
    virtual void __stdcall Func1d8();
    virtual void __stdcall Func1dc();
    virtual void __stdcall Func1e0();
    virtual void __stdcall Func1e4();
    virtual void __stdcall Func1e8();
    virtual void __stdcall Func1ec();
    virtual void __stdcall Func1f0();
    virtual void __stdcall Func1f4();
    virtual void __stdcall Func1f8();
    virtual void __stdcall Func1fc();
    virtual void __stdcall Func200();
    virtual void __stdcall Func204();
    virtual void __stdcall Func208();
    virtual void __stdcall Func20c();
    virtual void __stdcall Func210();
    virtual void __stdcall Func214();
    virtual void __stdcall Func218();
    virtual void __stdcall Func21c();
    virtual void __stdcall Func220();
    virtual void __stdcall Func224();
    virtual void __stdcall Func228();
    virtual void __stdcall Func22c();
    virtual void __stdcall Func230();
    virtual void __stdcall Func234();
    virtual void __stdcall Func238();
    virtual void __stdcall Func23c();
    virtual void __stdcall Func240();
    virtual void __stdcall Func244();
    virtual void __stdcall Func248();
    virtual void __stdcall SetHostPath(const UnkNamed_005a6040& kPath);
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    Handle_004455d0(Handle_004455d0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    PreGame_007d8fe0* Detach()
    {
        PreGame_007d8fe0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline PreGame_007d8fe0* operator->() const { return m_pk; }
    PreGame_007d8fe0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
class Rand_007d8fe0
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
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall GetSeeds(float* pfFirst, float* pfSecond);
};
// src: GUESS (confidence: low)
class GameData_007d8fe0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual int __stdcall GetGameTurn();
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
    GameData_007d8fe0* Detach()
    {
        GameData_007d8fe0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline GameData_007d8fe0* operator->() const { return m_pk; }
    GameData_007d8fe0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c9540]
Rand_007d8fe0* __stdcall GetInterface_006c9540(GameData_007d8fe0* pkGame);
// src: GUESS (confidence: low)
template <class T> class Ref_007d8fe0
{
public:
    __forceinline explicit Ref_007d8fe0(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_007d8fe0()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_007d8fe0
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
    virtual bool IsSlotTaken(int iPlayer);
    virtual void Func088();
    virtual bool IsSlotReady(int iPlayer);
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
    virtual void SetTurnTimer(int iA, int iB);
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
    virtual void Func3a4();
    virtual void Func3a8();
    virtual void Func3ac();
    virtual void Func3b0();
    virtual void Func3b4();
    virtual void Func3b8();
    virtual void Func3bc();
    virtual void Func3c0();
    virtual void Func3c4();
    virtual void Func3c8();
    virtual void Func3cc();
    virtual void Func3d0();
    virtual void Func3d4();
    virtual void Func3d8();
    virtual void Func3dc();
    virtual void Func3e0();
    virtual void Func3e4();
    virtual void Func3e8();
    virtual void Func3ec();
    virtual void Func3f0();
    virtual void Func3f4();
    virtual void Func3f8();
    virtual bool IsAlive(int iPlayer);
    virtual int GetNumReady();
};
// src: GUESS (confidence: low)
struct Setup_007d8fe0
{
    bool IsHost() const { return m_iKind == 9; }
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    __forceinline bool IsHost() const
    {
        const Setup_007d8fe0* pkSetup = m_pkSetup;
        if (!pkSetup)
            return false;
        const bool bHost = pkSetup->IsHost();
        const bool& rbHost = bHost;
        return rbHost;
    }
    char m_ac0000[0x6f0];  // src: GUESS (confidence: low)
    Setup_007d8fe0* m_pkSetup;  // src: GUESS (confidence: low)
    char m_ac06f4[0xd6c];  // src: GUESS (confidence: low)
    Game_007d8fe0* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Lobby_00432250
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
    // src: GUESS (confidence: low) [0x00444870]
    int GetPlayerCount() const;
};
// src: GUESS (confidence: low)
class Session_007d8fe0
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
    virtual void SendTo(const void* pkMessage, int iPlayer, int iFlags);
    virtual void Func048();
    virtual void SendToAll(const void* pkMessage, int iFlags);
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
    virtual Lobby_00432250* GetLobby();
};
// src: GUESS (confidence: low) [0x007c9260]
bool NetValueMatches_007c9260();
// src: GUESS (confidence: low) [0x007bf2d0]
bool GetFlag_02dd2f5b();
// src: GUESS (confidence: low) [0x007bf090]
bool IsOverLimit_007bf090();
// src: GUESS (confidence: low) [0x007bec30]
bool IsFull_007bec30();
// src: GUESS (confidence: low)
class Sender_007d8d80
{
public:
    // src: GUESS (confidence: low) [0x007d8d80]
    void Send(const class VVector_007d8d80* pkPlayers);
};
// src: GUESS (confidence: low)
class Unk_007d55a0
{
public:
    // src: GUESS (confidence: low) [0x007d55a0]
    bool HasAny();
};
// src: GUESS (confidence: low)
class Host_00465e40
{
public:
    // src: GUESS (confidence: low) [0x007d3060]
    void Dispatch(int iMessage, int iPlayer);
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3880]
    bool AreAllSlotsReady();
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
    __forceinline int GetNumMissing()
    {
        int iMissing = 0;
        if (m_pkSession)
        {
            iMissing = m_pkSession->GetLobby()->GetPlayerCount();
            iMissing -= (int)m_kWaiting.size();
        }
        return iMissing;
    }
    Session_007d8fe0* m_pkSession;  // src: GUESS (confidence: low)
    char m_ac004[0x110];  // src: GUESS (confidence: low)
    std::vector<int> m_kPlayers;  // src: GUESS (confidence: low)
    std::vector<int> m_kWaiting;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class Host_007d96b0
{
public:
    // src: GUESS (confidence: low) [0x007d8fe0]
    void Flush();
    void SetState(int iState)
    {
        if (m_iState != iState)
            m_iState = iState;
    }
    Session_007d8fe0* m_pkSession;  // src: GUESS (confidence: low)
    char m_ac004[0x110];  // src: GUESS (confidence: low)
    std::vector<int> m_kPlayers;  // src: GUESS (confidence: low)
    std::vector<int> m_kWaiting;  // src: GUESS (confidence: low)
    char m_ac134[0x24];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};

void Host_007d96b0::Flush()
{
    if (!m_pkSession)
        return;
    if (m_iState == 0)
    {
        if (g_pEngineOwner_0076c1c0->IsHost() && NetValueMatches_007c9260() && m_kWaiting.size() != 0
            && ((Host_005e88c0*)this)->AreAllSlotsReady() && ((Unk_007d55a0*)this)->HasAny()
            && m_pkSession->GetLobby()->IsReady())
            ((Sender_007d8d80*)this)->Send((const VVector_007d8d80*)&m_kWaiting);
    }
    else if (m_iState == 1)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && GetFlag_02dd2f5b())
        {
            SetState(2);
            Object_007cd9a0 kList((int)&m_kPlayers);
            for (std::vector<int>::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
            {
                if (m_pkSession)
                    m_pkSession->SendTo(&kList, *it, 1);
            }
            NetMessage_007bf030 kNext(1);
            m_pkSession->SendToAll(&kNext, 1);
        }
    }
    else if (m_iState == 2)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && !IsOverLimit_007bf090())
        {
            SetState(3);
            Connection_00425390 kSlots;
            for (int i = 0; i < 64; ++i)
            {
                Settings_004adc70 kSettings(i);
                kSlots.Add(&kSettings);
            }
            m_pkSession->SendToAll(&kSlots, 1);
            NetMessage_007bf030 kNext(1);
            m_pkSession->SendToAll(&kNext, 1);
        }
    }
    else if (m_iState == 3)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && !IsOverLimit_007bf090())
        {
            SetState(4);
            g_pEngineOwner_0076c1c0->m_pkGame->SetTurnTimer(0, 0);
            Path_004b2050 kPath = GetHostRecord_0079a5d0();
            {
                UnkNamed_005a6040 kHostPath(kPath.GetUtf8Path());
                CreateHandle_004455d0()->SetHostPath(kHostPath);
            }
            std::string strMap = CreateHandle_004455d0()->GetMapFile();
            bool (std::string::*pfnEmpty)() const = &std::string::empty;
            if (!(strMap.*pfnEmpty)())
            {
                Object_007cbd10 kFile(&kPath, &m_kPlayers);
                for (std::vector<int>::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
                    ((Host_00465e40*)g_netHost_02c712e4)->Dispatch((int)&kFile, *it);
            }
            NetMessage_007bf030 kNext(1);
            m_pkSession->SendToAll(&kNext, 1);
        }
    }
    else if (m_iState == 4)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && !IsOverLimit_007bf090())
        {
            SetState(5);
            NetMessage_007c2390 kActive(CreateHandle_004455d0()->GetActivePlayer());
            g_netHost_02c712e4->VirtualCall((int)&kActive);
        }
    }
    else if (m_iState == 5)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && IsFull_007bec30())
        {
            Game_007d8fe0* pkGame = g_pEngineOwner_0076c1c0->m_pkGame;
            int iNeeded = g_netHost_02c712e4->GetNumMissing();
            if (pkGame->GetNumReady() >= iNeeded)
            {
                Ref_007d8fe0<GameData_007d8fe0> pkData(CreateHandle_0042c640().Detach());
                SetState(6);
                for (int i = 0; i < 64; ++i)
                {
                    if (g_pEngineOwner_0076c1c0->m_pkGame->IsSlotTaken(i))
                    {
                        NetSlotMessage_007c5ff0 kSlot(i);
                        m_pkSession->SendToAll(&kSlot, 1);
                    }
                    if (g_pEngineOwner_0076c1c0->m_pkGame->IsSlotReady(i))
                    {
                        NetSlotMessage_007d0720 kSlot(i, 1);
                        m_pkSession->SendToAll(&kSlot, 1);
                    }
                    if (g_pEngineOwner_0076c1c0->m_pkGame->IsAlive(i))
                    {
                        NetMessage_007bf1f0 kTurn(i, pkData->GetGameTurn());
                        m_pkSession->SendToAll(&kTurn, 1);
                    }
                }
                Ref_007d8fe0<Rand_007d8fe0> pkRand(GetInterface_006c9540(pkData.Get()));
                if (pkRand.Get())
                {
                    float fFirst;
                    float fSecond;
                    pkRand->GetSeeds(&fFirst, &fSecond);
                    NetMessage_007bfcb0 kSeeds(fFirst, fSecond);
                    m_pkSession->SendToAll(&kSeeds, 1);
                }
                NetMessage_007bf030 kNext(1);
                m_pkSession->SendToAll(&kNext, 1);
            }
        }
    }
    else if (m_iState == 6)
    {
        if (g_netHost_02c712e4->IsLobbyReady() && !IsOverLimit_007bf090())
        {
            NetMessage_007bf2e0 kBegin;
            m_pkSession->SendToAll(&kBegin, 1);
            SetState(0);
        }
    }
}
