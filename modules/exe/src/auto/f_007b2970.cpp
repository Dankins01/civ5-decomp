// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Starts the modding system: opens the database of mods, sets its folders up, notes the packages that can be used, looks for
// mods, and registers what a mod can ask to have done.
// src: GUESS (confidence: low) [0x0045e0a0]

// src: EXE [0x009aa4b8]
extern const char g_szAppModdingCvmoddingframeworkappside_009aa4b8[];
// src: EXE [0x009aa48c]
extern const char g_szAppModdingCvmoddingframeworkappside_009aa48c[];
// src: EXE [0x009aa460]
extern const char g_szAppModdingCvmoddingframeworkappside_009aa460[];
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine,
                          int iPool) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, iPool, 0); }
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    __forceinline Folders_004964f0* GetFolders() { return &m_kFolders; }
    char m_ac00[0x30];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_007aec20
{
public:
    // src: GUESS (confidence: low) [0x006216e0]
    int Load(int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class Package_007b0420
{
public:
    // src: GUESS (confidence: low) [0x00621130]
    bool IsHidden() const;
    __forceinline bool IsEnabled() const { return m_bEnabled; }
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_aiId[4];  // src: GUESS (confidence: low)
    int m_ai1c[10];  // src: GUESS (confidence: low)
    unsigned int m_ui44 : 2;  // src: GUESS (confidence: low)
    unsigned int m_bEnabled : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetPackageCount_007b0420();
// src: GUESS (confidence: low) [0x00621860]
Package_007b0420* GetPackage_007b0420(unsigned int uiPackage);
// src: GUESS (confidence: low)
class KeyList_00623800
{
public:
    // src: GUESS (confidence: low) [0x00623800]
    bool Add(const int& iKey);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Folders_007b0420
{
public:
    // src: GUESS (confidence: low) [0x0040f110]
    bool Add(const wchar_t* szFolder, bool bFirst);
    // src: GUESS (confidence: low) [0x0040f2b0]
    void FindMods();
    char m_ac00[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_004138e0
{
public:
    // src: GUESS (confidence: low) [0x004138e0]
    void SetPath_004138e0(const wchar_t* szPath);
    char m_ac00[0x258];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_007b6a00
{
public:
    // src: GUESS (confidence: low) [0x007b6a00]
    Class_007b6a00(int iArgument);
    virtual void VFunc0();
    int m_iArgument;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_007b2970
{
public:
    __forceinline Class_007b2970() {}
    virtual void VFunc0();
};
// src: GUESS (confidence: low)
class Class_007b6cf0
{
public:
    // src: GUESS (confidence: low) [0x007b6cf0]
    Class_007b6cf0();
    virtual void VFunc0();
};
// src: GUESS (confidence: low)
class Class_007b6860
{
public:
    // src: GUESS (confidence: low) [0x007b6860]
    Class_007b6860(int iArgument);
    virtual void VFunc0();
    int m_iArgument;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_007b2970
{
    __forceinline Delegate_007b2970(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d17c0]
void PostNetSession_005d17c0(int pkDelegate);
// The handler, which is a method.
// src: GUESS (confidence: low) [0x007b0850]
void OnMessage_007b2970();
// src: GUESS (confidence: low)
class Screen_007b1cb0
{
public:
    // src: GUESS (confidence: low) [0x007b2970]
    bool Start(int iArgument);
    // src: GUESS (confidence: low) [0x00407f90]
    bool Open(const wchar_t* szPath, const wchar_t* szOther);
    // src: GUESS (confidence: low) [0x007b0420]
    bool UpdateFolders();
    // src: GUESS (confidence: low) [0x004086b0]
    void Register(const char* szName, void* pkAction);
    // src: GUESS (confidence: low) [0x007b1e50]
    bool Watch(Path_004b2050& kPath);
    char m_ac000[0x13c];  // src: GUESS (confidence: low)
    Folders_007b0420 m_kFolders;  // src: GUESS (confidence: low)
    Unk_004138e0 m_kFiles;  // src: GUESS (confidence: low)
    Class_007b2970* m_pkScript;  // src: GUESS (confidence: low)
    Class_007b6a00* m_pkUpdate;  // src: GUESS (confidence: low)
    Class_007b6cf0* m_pkUser;  // src: GUESS (confidence: low)
    Class_007b6860* m_pkDll;  // src: GUESS (confidence: low)
    char m_ac3f4[0x48];  // src: GUESS (confidence: low)
    KeyList_00623800 m_kPackages;  // src: GUESS (confidence: low)
};

bool Screen_007b1cb0::Start(int iArgument)
{
    Path_004b2050 kDatabase(g_pEngineOwner_0076c1c0->GetFolders()->GetFolder(0x13));
    kDatabase.Append(L"Civ5ModsDatabase.db");
    Path_004b2050 kUser(g_pEngineOwner_0076c1c0->GetFolders()->GetFolder(0x12));
    if (!Open(kDatabase.c_str(), kUser.c_str()))
        return false;
    Path_004b2050 kMods(g_pEngineOwner_0076c1c0->GetFolders()->GetFolder(0x17));
    m_kFiles.SetPath_004138e0(kMods.c_str());
    Folders_007b0420& kFolders = m_kFolders;
    for (unsigned int i = 0; i < GetPackageCount_007b0420(); ++i)
    {
        Package_007b0420* pkPackage = GetPackage_007b0420(i);
        if (pkPackage->IsEnabled() && !pkPackage->IsHidden())
        {
            if (((Item_007aec20*)pkPackage)->Load(1, 1) == 0 && (unsigned int)((Item_007aec20*)pkPackage)->Load(2,
                    1) > 0)
                m_kPackages.Add(pkPackage->m_aiId[0]);
        }
    }
    kFolders.Add(kMods.c_str(), true);
    kFolders.Add(L"Tutorials\\", false);
    UpdateFolders();
    {
        Timer_004a5ad0 kTimer("DISCOVERING MODS", 0);
        kFolders.FindMods();
    }
    m_pkUpdate = new (g_szAppModdingCvmoddingframeworkappside_009aa460, 0x85, 0x3d) Class_007b6a00(iArgument);
    m_pkScript = new (g_szAppModdingCvmoddingframeworkappside_009aa48c, 0x86, 0x3d) Class_007b2970();
    m_pkUser = new (g_szAppModdingCvmoddingframeworkappside_009aa4b8, 0x87, 0x3d) Class_007b6cf0();
    m_pkDll = new (".\\App\\Modding\\CvModdingFrameworkAppSide.cpp", 0x88, 0x3d) Class_007b6860((int)this);
    Register("UpdateDatabase", m_pkUpdate);
    Register("UpdateUserData", m_pkUser);
    Register("ExecuteScript", m_pkScript);
    Register("SetDllPath", m_pkDll);
    PostNetSession_005d17c0((int)&Delegate_007b2970(this, OnMessage_007b2970));
    Watch(kMods);
    return true;
}
