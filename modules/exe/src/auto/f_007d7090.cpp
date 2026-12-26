// c5d-cflags: -/EHsc -/GL
// Makes the network's host as it is without a game: lets the session go, forgets the players and the file for joining again.
#include <string.h>
#include <vector>
// src: GUESS (confidence: low)
class PreGame_007d7090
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
    virtual void __stdcall Reset();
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
    PreGame_007d7090* Detach()
    {
        PreGame_007d7090* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline PreGame_007d7090* operator->() const { return m_pk; }
    PreGame_007d7090* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
template <class T> class Ref_007d7090
{
public:
    __forceinline explicit Ref_007d7090(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_007d7090()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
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
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* szPath);
// src: GUESS (confidence: low)
class FileSystem_004aca30
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual bool Delete(const wchar_t* szPath);
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_004aca30* GetFileSystem_004aca30();
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x0043a430]
    void CloseSession(int iSession);
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low) [0x0046ff20]
void SetGlobal_00823060(char cValue);
// src: GUESS (confidence: low) [0x0046ff30]
void SetGlobal_00823070(int iValue);
// src: GUESS (confidence: low) [0x00423640]
void Reset_00423640();
// src: GUESS (confidence: low) [0x007c05f0]
bool Shutdown_007c05f0();
// src: GUESS (confidence: low) [0x02c712e0]
extern bool g_bCanJoinAgain_02c712e0;
// src: GUESS (confidence: low)
class Lobby_007d7090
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
    virtual void Close();
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Session_007d7090
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_007d7090
{
public:
    // src: GUESS (confidence: low) [0x007d7090]
    void Close(bool bResetSetup);
    Session_007d7090* m_pkSession;  // src: GUESS (confidence: low)
    int m_i004;  // src: GUESS (confidence: low)
    Lobby_007d7090* m_pkLobby;  // src: GUESS (confidence: low)
    char m_ac00c[0x108];  // src: GUESS (confidence: low)
    std::vector<int> m_kPlayers;  // src: GUESS (confidence: low)
    std::vector<int> m_kReady;  // src: GUESS (confidence: low)
    std::vector<int> m_kLeft;  // src: GUESS (confidence: low)
    char m_ac144[5];  // src: GUESS (confidence: low)
    bool m_bHosting;  // src: GUESS (confidence: low)
    bool m_bJoining;  // src: GUESS (confidence: low)
    char m_ac14b[0x41];  // src: GUESS (confidence: low)
    char m_ac18c[0x40];  // src: GUESS (confidence: low)
    char m_ac1cc[0x40];  // src: GUESS (confidence: low)
    char m_ac20c[0x100];  // src: GUESS (confidence: low)
    char m_ac30c[0x100];  // src: GUESS (confidence: low)
};
// L"reconnect.dat"
// src: EXE [0x009c169c]
extern const wchar_t g_szReconnectDat_009c169c[];

void Host_007d7090::Close(bool bResetSetup)
{
    if (bResetSetup)
    {
        Ref_007d7090<PreGame_007d7090> pkPreGame(CreateHandle_004455d0().Detach());
        if (pkPreGame.Get())
            CreateHandle_004455d0()->Reset();
    }
    if (m_pkLobby)
    {
        m_pkLobby->Close();
        m_pkLobby->m_iId = -1;
    }
    if (m_pkSession)
    {
        g_pkHost_0042d3d0->CloseSession(m_pkSession->m_iId);
        m_pkSession = 0;
    }
    SetGlobal_00823060(1);
    SetGlobal_00823070(0);
    Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders()->GetFolder(0x13));
    kPath.Append(g_szReconnectDat_009c169c);
    if (FileExists_00462190(kPath.c_str()))
        GetFileSystem_004aca30()->Delete(kPath.c_str());
    g_bCanJoinAgain_02c712e0 = false;
    m_bJoining = false;
    m_kPlayers.clear();
    m_kReady.clear();
    m_kLeft.clear();
    m_bHosting = false;
    memset(m_ac18c, 0, sizeof(m_ac18c));
    memset(m_ac1cc, 0, sizeof(m_ac1cc));
    memset(m_ac20c, -1, sizeof(m_ac20c));
    memset(m_ac30c, -1, sizeof(m_ac30c));
    Reset_00423640();
    Shutdown_007c05f0();
}
