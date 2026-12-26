// c5d-cflags: -/EHsc -/GL
// Ends the running game: shuts every part of the scene that the game had started, sets the start of the next one up, leaves
// the network's session, and empties the message systems.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <mmsystem.h>
// src: GUESS (confidence: low)
class Host_0062b350
{
public:
    // src: GUESS (confidence: low) [0x0062b350]
    void Forward();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a3491c]
extern Host_0062b350 g_kObject_00a3491c;
// src: GUESS (confidence: low)
class Layout_00599ee0
{
public:
    // src: GUESS (confidence: low) [0x00599ee0]
    void Update();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e748]
extern Layout_00599ee0 g_kObject_00c2e748;
// src: GUESS (confidence: low)
class World_004fbd10
{
public:
    // src: GUESS (confidence: low) [0x004fbd10]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b76070]
extern World_004fbd10 g_kObject_00b76070;
// src: GUESS (confidence: low)
class Object_005c0cd0
{
public:
    // src: GUESS (confidence: low) [0x005c0cd0]
    void ResetTransform();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c30a10]
extern Object_005c0cd0 g_kObject_00c30a10;
// src: GUESS (confidence: low)
class Unk_00683c30
{
public:
    // src: GUESS (confidence: low) [0x005b3140]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2ffa0]
extern Unk_00683c30 g_kObject_00c2ffa0;
// src: GUESS (confidence: low)
class Owner_005ab0a0
{
public:
    // src: GUESS (confidence: low) [0x005ab0a0]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2ea58]
extern Owner_005ab0a0 g_kObject_00c2ea58;
// src: GUESS (confidence: low)
class Effect_005e5570
{
public:
    // src: GUESS (confidence: low) [0x005e5570]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891c1c]
extern Effect_005e5570 g_kObject_01891c1c;
// src: GUESS (confidence: low)
class Switch_0078fba0
{
public:
    // src: GUESS (confidence: low) [0x0078fba0]
    void Set();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b26760]
extern Switch_0078fba0 g_kObject_00b26760;
// src: GUESS (confidence: low)
class Part_005ff170
{
public:
    // src: GUESS (confidence: low) [0x005ff170]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896590]
extern Part_005ff170 g_kObject_02896590;
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e1040]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004dee60 g_kObject_00b562f8;
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x0061d580]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x005066b0]
    void Update();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low)
class Renderer_0065ade0
{
public:
    // src: GUESS (confidence: low) [0x0065ade0]
    void ResetScene();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf59e0]
extern Renderer_0065ade0 g_kObject_02bf59e0;
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x00663cc0]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;
// src: GUESS (confidence: low)
class Handles_00644960
{
public:
    // src: GUESS (confidence: low) [0x00650540]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b1ff78]
extern Handles_00644960 g_kObject_00b1ff78;
// src: GUESS (confidence: low)
class CmdListOwner_0064b400
{
public:
    // src: GUESS (confidence: low) [0x0064b400]
    void ClearCommands();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    // src: GUESS (confidence: low) [0x0059e070]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x0051fa10]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_0059b890 g_kObject_00b9bb90;
// src: GUESS (confidence: low)
class Table_005dc3b0
{
public:
    // src: GUESS (confidence: low) [0x00635400]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a34b88]
extern Table_005dc3b0 g_kObject_00a34b88;
// src: GUESS (confidence: low)
class Host_005e2020
{
public:
    // src: GUESS (confidence: low) [0x005e2020]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891bf8]
extern Host_005e2020 g_kObject_01891bf8;
// src: GUESS (confidence: low)
class Owner_0058a210
{
public:
    // src: GUESS (confidence: low) [0x0058a590]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Owner_0058a210 g_kObject_00c27d00;
// src: GUESS (confidence: low)
class Waves_004c1860
{
public:
    // src: GUESS (confidence: low) [0x005e78c0]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891c50]
extern Waves_004c1860 g_kObject_01891c50;
// src: GUESS (confidence: low)
class Class_00430770
{
public:
    // src: GUESS (confidence: low) [0x0065f6e0]
    void Reset();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c56678]
extern Class_00430770 g_kObject_02c56678;
// src: GUESS (confidence: low)
class Overlay_005d8020
{
public:
    // src: GUESS (confidence: low) [0x005d9350]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01890328]
extern Overlay_005d8020 g_kObject_01890328;
// src: GUESS (confidence: low)
class CallQueues_005ca440
{
public:
    // src: GUESS (confidence: low) [0x004c3dd0]
    void RunAll();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class KindQueues_005ca440
{
public:
    // src: GUESS (confidence: low) [0x004c3e20]
    void RunAll();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    __forceinline void Clear()
    {
        m_kFirst.RunAll();
        m_kSecond.RunAll();
        m_kThird.RunAll();
        m_kCommands.Clear();
        ReleaseModels();
    }
    // src: GUESS (confidence: low) [0x005ca110]
    void ReleaseModels();
    int m_i00;  // src: GUESS (confidence: low)
    CallQueues_005ca440 m_kFirst;  // src: GUESS (confidence: low)
    KindQueues_005ca440 m_kSecond;  // src: GUESS (confidence: low)
    char m_ac24[0xb4];  // src: GUESS (confidence: low)
    CallQueues_005ca440 m_kThird;  // src: GUESS (confidence: low)
    CmdList_0062c580 m_kCommands;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kWorld_00c36958;
// src: GUESS (confidence: low) [0x029f8b78]
extern int g_iUnk_029f8b78;
// src: GUESS (confidence: low)
class Listener_00681a60
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac000[0x594];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class VUIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067ce70]
    char SetFlag(char cFlag);
    // src: GUESS (confidence: low) [0x00683bc0]
    void PopAllInterrupts();
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pkListener);
    // src: GUESS (confidence: low) [0x006867f0]
    void DestroyCursors();
};
// src: GUESS (confidence: low) [0x02c5941c]
extern VUIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Session_006c9360
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Reset();
    // src: GUESS (confidence: low) [0x006c9360]
    void Wait();
};
// src: GUESS (confidence: low)
class Views_004c9240
{
public:
    // src: GUESS (confidence: low) [0x004bb170]
    void Close();
};
// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x00673b40]
    void OnEvent(int iEvent);
};
// src: GUESS (confidence: low)
class App_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00492d00]
    int GetMember() const;
    // src: GUESS (confidence: low) [0x00496cc0]
    void RestoreGameSetup();
    char m_ac0000[0xc8];  // src: GUESS (confidence: low)
    Views_004c9240* m_pkViews;  // src: GUESS (confidence: low)
    int m_i00cc;  // src: GUESS (confidence: low)
    Panel_00673b40* m_pkPanel;  // src: GUESS (confidence: low)
    char m_ac00d4[0x864];  // src: GUESS (confidence: low)
    unsigned int m_uiMode;  // src: GUESS (confidence: low)
    int m_i093c;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    char m_ac0944[0xb1c];  // src: GUESS (confidence: low)
    Session_006c9360* m_pkSession;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern App_00496cc0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x007d28e0]
void SetNetLock_007d28e0(bool bLock, bool bWait);
// src: GUESS (confidence: low)
class Game_004c9240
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
    virtual void __stdcall SetPaused(int iPaused);
};
// src: GUESS (confidence: low)
class PreGame_004c9240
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
    virtual void __stdcall SetConfig(int iConfig);
    virtual void __stdcall Func114();
    virtual unsigned int __stdcall GetMapSeed();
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
    virtual void __stdcall ResetSlots();
    virtual void __stdcall Func170();
    virtual void __stdcall Func174();
    virtual void __stdcall Func178();
    virtual void __stdcall Reset();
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
    virtual void __stdcall SetReady(int iReady);
    virtual void __stdcall SetLoaded(int iLoaded);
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
    virtual void __stdcall Func24c();
    virtual void __stdcall Func250();
    virtual void __stdcall SetMapSeed(unsigned int uiSeed);
    virtual void __stdcall Func258();
    virtual void __stdcall Func25c();
    virtual void __stdcall Func260();
    virtual void __stdcall Func264();
    virtual void __stdcall Func268();
    virtual void __stdcall Func26c();
    virtual void __stdcall Func270();
    virtual void __stdcall Func274();
    virtual void __stdcall Func278();
    virtual void __stdcall Func27c();
    virtual void __stdcall Func280();
    virtual void __stdcall Func284();
    virtual void __stdcall Func288();
    virtual void __stdcall Func28c();
    virtual void __stdcall Func290();
    virtual void __stdcall Func294();
    virtual void __stdcall Func298();
    virtual void __stdcall Func29c();
    virtual void __stdcall Func2a0();
    virtual void __stdcall Func2a4();
    virtual void __stdcall Func2a8();
    virtual void __stdcall Func2ac();
    virtual void __stdcall Func2b0();
    virtual void __stdcall Func2b4();
    virtual void __stdcall Func2b8();
    virtual void __stdcall Func2bc();
    virtual void __stdcall Func2c0();
    virtual void __stdcall Func2c4();
    virtual void __stdcall SetSyncSeed(unsigned int uiSeed);
    virtual void __stdcall Func2cc();
    virtual void __stdcall Func2d0();
    virtual void __stdcall Func2d4();
    virtual void __stdcall Func2d8();
    virtual void __stdcall Func2dc();
    virtual void __stdcall Func2e0();
    virtual void __stdcall Func2e4();
    virtual void __stdcall Func2e8();
    virtual void __stdcall Func2ec();
    virtual void __stdcall Func2f0();
    virtual void __stdcall Func2f4();
    virtual void __stdcall Func2f8();
    virtual void __stdcall Func2fc();
    virtual unsigned int __stdcall GetSyncSeed();
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    OwnedUnkHandle_0066a390(OwnedUnkHandle_0066a390& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_004c9240* Detach()
    {
        Game_004c9240* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_004c9240* operator->() const { return m_pk; }
    Game_004c9240* m_pk;  // src: GUESS (confidence: low)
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
    PreGame_004c9240* Detach()
    {
        PreGame_004c9240* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline PreGame_004c9240* operator->() const { return m_pk; }
    PreGame_004c9240* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
template <class T> class Ref_004c9240
{
public:
    __forceinline explicit Ref_004c9240(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_004c9240()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mode_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    explicit Mode_00427ac0(int iPlayer);
    int m_ai00[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004976c0
{
public:
    // src: GUESS (confidence: low) [0x007d3790]
    int GetVal();
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pkMessage);
    // src: GUESS (confidence: low) [0x007d7990]
    void Leave(bool bNow);
    // src: GUESS (confidence: low) [0x007d3e70]
    void Close();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
struct lua_State;
// src: GUESS (confidence: low) [0x00759970]
int RunRegister_00759970(lua_State* L);
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    char m_ac00000[0x81900];  // src: GUESS (confidence: low)
    lua_State* m_pkLua;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low)
class Streams_004c8b80
{
public:
    // src: GUESS (confidence: low) [0x004c8b80]
    void ClearCurrent();
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Streams_004c8ac0
{
public:
    // src: GUESS (confidence: low) [0x004c8ac0]
    void ClearCurrent();
    // src: GUESS (confidence: low) [0x004c8b20]
    void ResetCurrent();
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Streams_004c8a70
{
public:
    // src: GUESS (confidence: low) [0x004c8a70]
    void ClearCurrent();
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895500]
extern Streams_004c8b80 g_kStreams_02895500;
// src: GUESS (confidence: low) [0x02895780]
extern Streams_004c8ac0 g_kStreams_02895780;
// src: GUESS (confidence: low) [0x02894a00]
extern Streams_004c8a70 g_kStreams_02894a00;
// src: GUESS (confidence: low)
struct TraceBuffer_00668db0
{
    int m_iUsed;  // src: GUESS (confidence: low)
    char m_ac04[0x40007c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    __forceinline void ClearCurrent() { m_akBuffers[m_uiCurrent & 1].m_iUsed = 0; }
    TraceBuffer_00668db0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    char m_ac800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirstSlot_0079e860;
// src: GUESS (confidence: low)
class Queue_0082bbd0
{
public:
    // src: GUESS (confidence: low) [0x0082bbd0]
    void FlushAll();
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_0082bbd0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bKeepSetup);
    __forceinline bool BeginShutDown(unsigned int uiPart)
    {
        m_uiShut |= uiPart;
        if ((g_pEngineOwner_0076c1c0->m_uiParts & uiPart) == 0)
        {
            m_uiShut &= ~uiPart;
            return false;
        }
        return true;
    }
    char m_ac000[0x14c];  // src: GUESS (confidence: low)
    bool m_bRunning;  // src: GUESS (confidence: low)
    char m_ac14d[0x67];  // src: GUESS (confidence: low)
    unsigned int m_uiShut;  // src: GUESS (confidence: low)
    int m_ai1b8[2];  // src: GUESS (confidence: low)
    bool m_bStarted;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    char m_ac1c2[2];  // src: GUESS (confidence: low)
    Listener_00681a60 m_kContext;  // src: GUESS (confidence: low)
    int m_i758;  // src: GUESS (confidence: low)
};

void Screen_004d0c00::EndGame(bool bKeepSetup)
{
    if (m_bStarted)
    {
    char cFlag = g_pUI_004d3970->SetFlag(1);
    g_pEngineOwner_0076c1c0->m_pkSession->Wait();
    SetNetLock_007d28e0(false, true);
    m_bRunning = false;
    Ref_004c9240<Game_004c9240> pkGame(MakeHandle_0066a390().Detach());
    Ref_004c9240<PreGame_004c9240> pkPreGame(CreateHandle_004455d0().Detach());
    pkPreGame->SetReady(0);
    g_pEngineOwner_0076c1c0->m_pkSession->Reset();
    if (BeginShutDown(0x80))
    {
        g_kObject_00a3491c.Forward();
        g_kObject_00c2e748.Update();
    }
    if (BeginShutDown(4))
    {
        g_kObject_00b76070.Reset();
    }
    if (BeginShutDown(0x800000))
    {
        g_kObject_00c30a10.ResetTransform();
    }
    if (BeginShutDown(0x4000))
    {
        g_kObject_00c2ffa0.Clear();
    }
    if (BeginShutDown(0x8000))
    {
        g_kObject_00c2ea58.Reset();
    }
    if (BeginShutDown(0x100))
    {
        g_kObject_01891c1c.Close();
    }
    if (BeginShutDown(0x400))
    {
        g_kObject_00b26760.Set();
    }
    if (BeginShutDown(0x20))
    {
        g_kObject_02896590.Close();
        g_kObject_00b562f8.Close();
    }
    if (BeginShutDown(0x40))
    {
        g_kObject_02bf4b78.Close();
        g_kObject_00b877b0.Update();
    }
    if (g_pEngineOwner_0076c1c0->m_uiParts & 2)
        g_iUnk_029f8b78 = 0;
    if (BeginShutDown(2))
    {
        g_kObject_02bf59e0.ResetScene();
        g_kWorld_00c36958.Clear();
        g_kObject_00b208c8.Clear();
    }
    if (BeginShutDown(0x1000))
    {
        if (BeginShutDown(0x2000))
        {
            g_kObject_00b1ff78.Close();
        }
        g_kObject_00b1fb10.ClearCommands();
        g_kObject_00c2e918.Reset();
    }
    if (BeginShutDown(1))
    {
        g_kObject_00b9bb90.Close();
    }
    g_kObject_00a34b88.Close();
    if (BeginShutDown(0x80000))
    {
        g_kObject_01891bf8.Close();
    }
    BeginShutDown(0x200);
    g_kObject_00c27d00.Close();
    if (BeginShutDown(0x200000))
    {
        g_kObject_01891c50.Close();
    }
    g_kObject_02c56678.Reset();
    g_pUI_004d3970->PopAllInterrupts();
    g_pUI_004d3970->RemoveListener(&m_kContext);
    m_kContext.Shut();
    g_pEngineOwner_0076c1c0->m_pkViews->Close();
    if (BeginShutDown(0x40000))
    {
        g_kObject_01890328.Close();
    }
    if ((g_pEngineOwner_0076c1c0->m_uiMode & 1) == 0)
    {
        g_pEngineOwner_0076c1c0->m_pkPanel->OnEvent(0);
        g_pEngineOwner_0076c1c0->m_pkPanel->OnEvent(0);
        pkPreGame->SetLoaded(0);
        unsigned int uiSyncSeed = pkPreGame->GetSyncSeed() ? pkPreGame->GetSyncSeed() : timeGetTime();
        unsigned int uiMapSeed = pkPreGame->GetMapSeed() ? pkPreGame->GetMapSeed() : timeGetTime();
        if (bKeepSetup)
        {
            pkPreGame->ResetSlots();
            pkPreGame->Reset();
            int iConfig = g_pEngineOwner_0076c1c0->GetMember();
            if (iConfig)
            {
                pkPreGame->SetConfig(iConfig);
            }
            else
            {
                pkPreGame->SetSyncSeed(uiSyncSeed);
                pkPreGame->SetMapSeed(uiMapSeed);
            }
            g_pEngineOwner_0076c1c0->RestoreGameSetup();
        }
        pkGame->SetPaused(0);
    }
    else
    {
        Host_004976c0* pkHost = g_pHost_004976c0;
        if (pkHost)
        {
            if (pkHost->m_i00 && pkHost->GetVal() != -1)
            {
                Mode_00427ac0 kMode(pkHost->GetVal());
                pkHost->VirtualCall(&kMode);
            }
            pkHost->Leave(true);
            pkHost->Close();
        }
    }
    g_pUI_004d3970->DestroyCursors();
    RunRegister_00759970(g_pkRegistry_004933d0->m_pkLua);
    m_i758 = 1;
    m_bStarted = false;
    m_bShown = false;
    g_kStreams_02895500.ClearCurrent();
    g_kStreams_02895780.ClearCurrent();
    g_kStreams_02895780.ResetCurrent();
    g_kStreams_02894a00.ClearCurrent();
    g_traceRings_00668db0[g_iFirstSlot_0079e860].ClearCurrent();
    g_pkTextures_0044d0f0->FlushAll();
    g_pUI_004d3970->SetFlag(cFlag);
    }
}
