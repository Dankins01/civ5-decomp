// c5d-cflags: -/EHsc -/GL +/GS-
// Does what has to be done after mods were switched on or off: loads the game's rules again, refreshes what depends on the
// database, and starts the parts of the screen again that the mods want to have loaded again.
// src: GUESS (confidence: low)

// src: EXE [0x009aafac]
extern const char g_sz1_009aafac[];
// src: EXE [0x009aafc8]
extern const char g_sz1_009aafc8[];
// src: EXE [0x009aafe8]
extern const char g_sz1_009aafe8[];
struct StringHeader_007b55c0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_004949a0
{
public:
    __forceinline String_004949a0() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline ~String_004949a0()
    {
        StringHeader_007b55c0* pkHeader = (StringHeader_007b55c0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_007b55c0
{
public:
    // src: GUESS (confidence: low) [0x00493e80]
    FixedBuffer_007b55c0(String_004949a0& kString);
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
namespace Localization
{
// src: SDK
class __declspec(dllimport) StringDictionary
{
public:
    // src: SDK
    void NotifyDatabaseUpdated() const;
};
// src: SDK
__declspec(dllimport) const StringDictionary& GetStringDictionary();
}
// src: GUESS (confidence: low)
struct Registry_004933d0
{
    char m_ac00000[0x81900];  // src: GUESS (confidence: low)
    struct lua_State* m_pkLua;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;
// src: GUESS (confidence: low) [0x00777b90]
int RunRegister_00777b90(lua_State* pkLua);
// src: GUESS (confidence: low)
class GameData_007b55c0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall CacheData();
    virtual void __stdcall Refresh();
    virtual void __stdcall PostProcess();
};
// src: GUESS (confidence: low)
class Game_007b55c0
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
    virtual GameData_007b55c0* __stdcall GetData();
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    __forceinline ~UnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline Game_007b55c0* operator->() const { return m_pk; }
    Game_007b55c0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004949a0* pkText, String_004949a0* pkSpoken);
    char m_ac000[0x944];  // src: GUESS (confidence: low)
    int m_iDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern App_004949a0* g_pkApp_007b55c0;
// src: GUESS (confidence: low)
class Audio_00494040
{
public:
    // src: GUESS (confidence: low) [0x007aeaa0]
    void SetLanguage(const char* szLanguage);
};
// src: GUESS (confidence: low)
class Scripts_007b55c0
{
public:
    // src: GUESS (confidence: low) [0x004a6670]
    ~Scripts_007b55c0();
    __forceinline Scripts_007b55c0() : m_pvFirst(0), m_pvLast(0), m_pvEnd(0) {}
    void* m_pvProxy;  // src: GUESS (confidence: low)
    void* m_pvFirst;  // src: GUESS (confidence: low)
    void* m_pvLast;  // src: GUESS (confidence: low)
    void* m_pvEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b02f0]
void* AllocTrace_007b02f0();
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x00508380]
    void Close();
    // src: GUESS (confidence: low) [0x00508180]
    void Open(int iKind);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low)
struct Setup_00621020
{
    Screen_005066b0* m_pkScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00621020
{
public:
    // src: GUESS (confidence: low) [0x00621090]
    void Shutdown();
    // src: GUESS (confidence: low) [0x00621020]
    void Init(const Setup_00621020& kSetup);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Renderer_00621020 g_kRenderer_007b55c0;
// src: GUESS (confidence: low)
class Owner_0065c2b0
{
public:
    // src: GUESS (confidence: low) [0x0065c390]
    void Reset();
    // src: GUESS (confidence: low) [0x0065c2b0]
    void Init(unsigned char ucMode);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf59e0]
extern Owner_0065c2b0 g_kLandmarks_007b55c0;
// src: GUESS (confidence: low)
class Object_005caa10
{
public:
    // src: GUESS (confidence: low) [0x005ca440]
    void Close();
    // src: GUESS (confidence: low) [0x005caab0]
    void Init();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c36958]
extern Object_005caa10 g_kWorld_007b55c0;
// src: GUESS (confidence: low)
class StrategicView_007b55c0
{
public:
    // src: GUESS (confidence: low) [0x005dbc10]
    void Close();
    // src: GUESS (confidence: low) [0x005db890]
    void Open();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01890328]
extern StrategicView_007b55c0 g_kStrategicView_007b55c0;
// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: low) [0x007b55c0]
    void PostProcessActions();
    // src: GUESS (confidence: low) [0x007b2d50]
    void ReloadGameCore();
    // src: GUESS (confidence: low) [0x007b46f0]
    int GetMapScripts(Scripts_007b55c0& kScripts);
    // src: GUESS (confidence: low) [0x007b05c0]
    bool ParseScripts(int iDatabase, const Scripts_007b55c0& kScripts);
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szProperty, const char* szValue);
};

void Mods_007b46f0::PostProcessActions()
{
    Timer_004a5ad0 kTimer("PostProcessModActions", 0);
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Notify Localization Database Updated", 0);
        Localization::GetStringDictionary().NotifyDatabaseUpdated();
    }
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Reload GameCore DLL", 0);
        ReloadGameCore();
    }
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Refresh include() file list", 0);
        RunRegister_00777b90(g_pkRegistry_004933d0->m_pkLua);
    }
    GameData_007b55c0* pkData = MakeHandle_0066a390()->GetData();
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Refresh Gameplay DLL Data", 0);
        pkData->Refresh();
    }
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Perform Gameplay Database Post Processing", 0);
        pkData->PostProcess();
    }
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Cache Game Database Data", 0);
        pkData->CacheData();
    }
    pkData->Release();
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Rescan Localized Audio", 0);
        String_004949a0 strText;
        FixedBuffer_007b55c0 kTextBuffer(strText);
        String_004949a0 strSpoken;
        FixedBuffer_007b55c0 kSpokenBuffer(strSpoken);
        g_pkApp_007b55c0->ReadLanguages(&strText, &strSpoken);
        ((Audio_00494040*)this)->SetLanguage(strSpoken.m_szText);
    }
    {
        Timer_004a5ad0 kPart("PostProcessModActions - Parse Map Scripts", 0);
        Scripts_007b55c0 kScripts;
        GetMapScripts(kScripts);
        ParseScripts((int)&g_pkApp_007b55c0->m_iDatabase, kScripts);
    }
    AllocTrace_007b02f0();
    bool bLandmarks = HasActivatedModProperty("ReloadLandmarkSystem", g_sz1_009aafac);
    bool bStrategicView = HasActivatedModProperty("ReloadStrategicViewSystem", g_sz1_009aafc8);
    if (HasActivatedModProperty("ReloadUnitSystem", g_sz1_009aafe8))
    {
        g_kRenderer_007b55c0.Shutdown();
        g_kObject_00b877b0.Close();
        g_kObject_00b877b0.Open(2);
        Setup_00621020 kSetup;
        kSetup.m_pkScreen = &g_kObject_00b877b0;
        g_kRenderer_007b55c0.Init(kSetup);
    }
    if (bLandmarks)
    {
        g_kLandmarks_007b55c0.Reset();
        g_kWorld_007b55c0.Close();
        g_kWorld_007b55c0.Init();
        g_kLandmarks_007b55c0.Init(0);
    }
    if (bStrategicView)
    {
        g_kStrategicView_007b55c0.Close();
        g_kStrategicView_007b55c0.Open();
    }
}
