// c5d-cflags: -/EHsc -/GL
// Shuts the whole application down: ends the game and the scene, throws every part away in turn, and closes the user
// interface, the database, the sound, the texts and the renderer.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void operator delete(void* pBlock, int, const char*, int, int, int) { FStringFree(pBlock); }
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeDelete_0049f160(T*& rpk)
{
    delete rpk;
    rpk = 0;
}
// src: GUESS (confidence: low)
class Part_0049f160
{
public:
    virtual ~Part_0049f160();
    void operator delete(void* pBlock);
};
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bKeepSetup);
    // src: GUESS (confidence: low) [0x004cec60]
    void Close();
    virtual ~Screen_004d0c00();
    void operator delete(void* pBlock);
};
// src: GUESS (confidence: low)
class Views_004c9240
{
public:
    // src: GUESS (confidence: low) [0x004bb170]
    void Close();
    virtual ~Views_004c9240();
    void operator delete(void* pBlock);
};
// src: GUESS (confidence: low)
class View_0049f160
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
    virtual void Destroy(int iFlags);
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00827200]
    void Update();
    // src: GUESS (confidence: low) [0x0082a0d0]
    void ReleaseSampler(int iSampler);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class State_004b8280
{
public:
    // src: GUESS (confidence: low) [0x004b8280]
    void Release();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49340]
extern State_004b8280 g_kState_00b49340;
// src: GUESS (confidence: low)
class Game_0049f160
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
    virtual void __stdcall EndTurns();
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
    virtual void __stdcall SetPaused(int iPaused);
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
    Game_0049f160* Detach()
    {
        Game_0049f160* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_0049f160* operator->() const { return m_pk; }
    Game_0049f160* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
template <class T> class Ref_0049f160
{
public:
    __forceinline explicit Ref_0049f160(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_0049f160()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00493530
{
public:
    // src: GUESS (confidence: low) [0x006cc420]
    ~Item_00493530();
    // src: GUESS (confidence: low) [0x006c6900]
    static void operator delete(void* pBlock);
};
// src: GUESS (confidence: low) [0x006c7e60]
bool Unload_006c7e60();
// src: GUESS (confidence: low)
class Session_007d84a0
{
public:
    // src: GUESS (confidence: low) [0x007d84a0]
    ~Session_007d84a0();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Session_007d84a0* g_pkSession_0049f160;
// src: GUESS (confidence: low)
struct Unk_0046f570
{
    // src: GUESS (confidence: low) [0x0046e310]
    void Close();
};
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;
// src: GUESS (confidence: low)
class Pool_0049b230
{
public:
    // src: GUESS (confidence: low) [0x0049b230]
    ~Pool_0049b230();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x0049dac0]
    void UnregisterHandlers();
};
// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
    char m_ac000[0x5a0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_00683da0
{
public:
    // src: GUESS (confidence: low) [0x00686860]
    void Shutdown();
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00683da0* g_pkUI_0049f160;
// src: GUESS (confidence: low)
class Object_007b1d50
{
public:
    // src: GUESS (confidence: low) [0x007b1d50]
    void Close();
    char m_ac000[0x67c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00775cf0]
void DeleteValues_00775cf0();
// src: GUESS (confidence: low) [0x02c62ec8]
extern Part_0049f160* g_pkRegistry_0049f160;
namespace Localization
{
// src: SDK
__declspec(dllimport) bool Shutdown();
}
// src: GUESS (confidence: low)
class Unk_004b82f0
{
public:
    // src: GUESS (confidence: low) [0x004b82f0]
    bool Shutdown_004b82f0();
    char m_ac00[0xfc];  // src: GUESS (confidence: low)
};
namespace Database
{
// src: SDK
class __declspec(dllimport) Connection
{
public:
    // src: SDK
    void Close();
    int m_ai00[31];  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
class Object_00792d00
{
public:
    // src: GUESS (confidence: low) [0x00792d00]
    void Clear();
};
// src: GUESS (confidence: low) [0x02c63570]
extern Object_00792d00 g_kOptions_0049f160;
// src: GUESS (confidence: low)
class Owner_00842780
{
public:
    // src: GUESS (confidence: low) [0x008429e0]
    ~Owner_00842780();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low) [0x00842810]
    void Clear();
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Owner_00842780* g_pkDevice_0049f160;
// src: GUESS (confidence: low)
class Sound_00846440
{
public:
    // src: GUESS (confidence: low) [0x00846440]
    bool Close();
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00845b50
{
public:
    // src: GUESS (confidence: low) [0x00845b50]
    bool Close();
    char m_ac00[0x28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IdHolder_008459d0
{
public:
    // src: GUESS (confidence: low) [0x008459d0]
    bool Release();
    char m_ac00[0x234];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];
// src: GUESS (confidence: low)
class Manager_004e4390
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    static __forceinline Manager_004e4390* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_004e4390(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;
    char m_acData[0x17c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00844d10
{
public:
    // src: GUESS (confidence: low) [0x00844d10]
    void Clear();
};
// src: GUESS (confidence: low)
class Dialog_007b9320
{
public:
    // src: GUESS (confidence: low) [0x007b9320]
    ~Dialog_007b9320();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low) [0x00b49300]
extern unsigned long g_ulGdiplus_00b49300;
// src: LIB [0x008896fc]
extern "C" void __stdcall GdiplusShutdown(unsigned long ulToken);
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTarget);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low) [0x00829ff0]
void CloseRenderer_00829ff0();
// src: GUESS (confidence: low) [0x004690b0]
void CloseJobs_004690b0();
// src: GUESS (confidence: low) [0x00476bb0]
bool AlwaysTrue_007ea9c0();
// src: GUESS (confidence: low) [0x00462fc0]
void CloseFiles_00462fc0();
// src: GUESS (confidence: low) [0x060274f4]
extern Part_0049f160* g_pkLogs_0049f160;
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049f160]
    void Shutdown();
    // src: GUESS (confidence: low) [0x00498480]
    void StopThreads();
    // src: GUESS (confidence: low) [0x004998f0]
    bool ShutScene();
    // src: GUESS (confidence: low) [0x00492710]
    void SetDefaults();
    __forceinline bool IsClip() const { return m_bClip; }
    __forceinline void SetClip(bool bClip)
    {
        if (IsClip() != bClip)
        {
            m_bClip = bClip;
            UpdateClip();
        }
    }
    __forceinline void UpdateClip()
    {
        if (IsClip())
        {
            WINDOWINFO kInfo;
            GetWindowInfo(m_hWindow, &kInfo);
            ClipCursor(&kInfo.rcClient);
        }
        else
        {
            ClipCursor(0);
        }
    }
    char m_ac0000[0xa4];  // src: GUESS (confidence: low)
    HWND m_hWindow;  // src: GUESS (confidence: low)
    char m_ac00a8[0x10];  // src: GUESS (confidence: low)
    Part_0049f160* m_pkb8;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkbc;  // src: GUESS (confidence: low)
    Screen_004d0c00* m_pkc0;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkc4;  // src: GUESS (confidence: low)
    Views_004c9240* m_pkc8;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkcc;  // src: GUESS (confidence: low)
    View_0049f160* m_pkd0;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkd4;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkd8;  // src: GUESS (confidence: low)
    Part_0049f160* m_pkdc;  // src: GUESS (confidence: low)
    Part_0049f160* m_pke0;  // src: GUESS (confidence: low)
    Part_0049f160* m_pke4;  // src: GUESS (confidence: low)
    Screen_006773a0 m_kContext;  // src: GUESS (confidence: low)
    FJobSetImpl m_kFirstJobs;  // src: GUESS (confidence: low)
    FJobSetImpl m_kSecondJobs;  // src: GUESS (confidence: low)
    char m_ac0690[0x50];  // src: GUESS (confidence: low)
    Pool_0049b230* m_pk6e0;  // src: GUESS (confidence: low)
    Part_0049f160* m_pk6e4;  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_iSampler;  // src: GUESS (confidence: low)
    int m_i06f0;  // src: GUESS (confidence: low)
    int m_i06f4;  // src: GUESS (confidence: low)
    char m_ac06f8[0x240];  // src: GUESS (confidence: low)
    unsigned int m_uiMode : 3;  // src: GUESS (confidence: low)
    unsigned int m_bClip : 1;  // src: GUESS (confidence: low)
    char m_ac093c[8];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
    Unk_004b82f0 m_kTexts;  // src: GUESS (confidence: low)
    Object_007b1d50 m_kDialogs;  // src: GUESS (confidence: low)
    Sound_00846440 m_kSound;  // src: GUESS (confidence: low)
    Buffer_00845b50 m_kBuffer;  // src: GUESS (confidence: low)
    IdHolder_008459d0 m_kIds;  // src: GUESS (confidence: low)
    bool m_bSceneShut;  // src: GUESS (confidence: low)
    char m_ac13b1[7];  // src: GUESS (confidence: low)
    Dialog_007b9320* m_pkDialog;  // src: GUESS (confidence: low)
    int m_i13bc;  // src: GUESS (confidence: low)
    Part_0049f160* m_pk13c0;  // src: GUESS (confidence: low)
    char m_ac13c4[0x9c];  // src: GUESS (confidence: low)
    Item_00493530* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x940];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

void Application_0049ce50::Shutdown()
{
    OutputDebugStringA("*****Civ5App shutting down\n");
    m_kFirstJobs.Wait();
    m_kSecondJobs.Wait();
    g_pkTextures_0044d0f0->Update();
    g_kState_00b49340.Release();
    StopThreads();
    if (m_pkc8)
        m_pkc8->Close();
    if (m_pkc0)
    {
        m_pkc0->EndGame(true);
        m_pkc0->Close();
    }
    SafeDelete_0049f160(m_pkc0);
    SafeDelete_0049f160(m_pkbc);
    SafeDelete_0049f160(m_pkc4);
    SafeDelete_0049f160(m_pkc8);
    SafeDelete_0049f160(m_pkb8);
    SafeDelete_0049f160(m_pkcc);
    SafeDelete_0049f160(m_pkd4);
    SafeDelete_0049f160(m_pkd8);
    SafeDelete_0049f160(m_pke4);
    SafeDelete_0049f160(m_pkdc);
    SafeDelete_0049f160(m_pke0);
    m_i06f4 = 0;
    m_i06f0 = 0;
    if (!m_bSceneShut)
        ShutScene();
    if (m_pkd0)
        m_pkd0->Destroy(1);
    m_pkd0 = 0;
    {
        Ref_0049f160<Game_0049f160> pkGame(MakeHandle_0066a390().Detach());
        if (pkGame.Get())
        {
            pkGame->EndTurns();
            pkGame->SetPaused(0);
        }
    }
    SafeDelete_0049f160(m_pkGame);
    Unload_006c7e60();
    SetClip(false);
    if (g_pkSession_0049f160)
    {
        delete g_pkSession_0049f160;
        g_pkSession_0049f160 = 0;
    }
    if (g_pMainOwner_060274e0)
        g_pMainOwner_060274e0->Close();
    SafeDelete_0049f160(m_pk6e0);
    SafeDelete_0049f160(m_pk6e4);
    ((HandlerSet_0049d9f0*)this)->UnregisterHandlers();
    SetDefaults();
    m_kContext.Shut();
    if (g_pkUI_0049f160)
        g_pkUI_0049f160->Shutdown();
    m_kDialogs.Close();
    DeleteValues_00775cf0();
    SafeDelete_0049f160(g_pkRegistry_0049f160);
    Localization::Shutdown();
    m_kTexts.Shutdown_004b82f0();
    m_kDatabase.Close();
    if (g_pEngineOwner_0076c1c0->m_uiParts & 0x400)
    {
        g_kOptions_0049f160.Clear();
        if (g_pkDevice_0049f160)
            g_pkDevice_0049f160->Clear();
        if (g_pkDevice_0049f160)
        {
            delete g_pkDevice_0049f160;
            g_pkDevice_0049f160 = 0;
        }
    }
    m_kSound.Close();
    m_kBuffer.Close();
    m_kIds.Release();
    if (Manager_004e4390::Get())
        ((Owner_00844d10*)Manager_004e4390::Get())->Clear();
    SafeDelete_0049f160(m_pk13c0);
    SafeDelete_0049f160(m_pkDialog);
    GdiplusShutdown(g_ulGdiplus_00b49300);
    if (m_iTarget)
    {
        g_kCache_03fcf180.Release(m_iTarget);
        m_iTarget = 0;
    }
    if (m_iSampler)
    {
        g_pkTextures_0044d0f0->ReleaseSampler(m_iSampler);
        m_iSampler = 0;
    }
    CloseRenderer_00829ff0();
    CloseJobs_004690b0();
    AlwaysTrue_007ea9c0();
    CloseFiles_00462fc0();
    SafeDelete_0049f160(g_pkLogs_0049f160);
    OutputDebugStringA("*****Civ5App shutdown complete\n");
}
