// c5d-cflags: -/EHsc -/GL
// Starts the network side anew: takes over the given options, starts Steam, makes the host and its proxy, and reads the
// address of the last game from the file for joining again.
#include <string.h>
#include <string>
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine,
                          int iPool) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, iPool, 0); }
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484cb0]
    bool Open(const char* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pOut);
    // src: GUESS (confidence: low) [0x00484dd0]
    void Close();
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetAddress_007d3560
{
    int m_type;  // src: GUESS (confidence: low)
    int m_port;  // src: GUESS (confidence: low)
    unsigned __int64 m_id;  // src: GUESS (confidence: low)
    std::string m_host;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d3560]
Reader_0079aaf0& operator>>(Reader_0079aaf0& kStream, NetAddress_007d3560& kAddress);
// src: GUESS (confidence: low) [0x02c712e8]
extern NetAddress_007d3560 g_kNetConfig_007d4a00;
// src: GUESS (confidence: low) [0x02c712e0]
extern bool g_bCanJoinAgain_02c712e0;
// src: LIB
extern "C" __declspec(dllimport) bool __cdecl SteamAPI_Init();
// src: GUESS (confidence: low)
class Proxy_007d59f0
{
public:
    virtual void Func00();
};
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x00439a10]
    Host_0042d3d0();
    // src: GUESS (confidence: low) [0x0043a5f0]
    void SetProxy(Proxy_007d59f0* pkProxy);
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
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
    __forceinline const wchar_t* GetFolder(int iFolder) { return m_kFolders.GetFolder(iFolder); }
    char m_ac00[0x30];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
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
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* szPath);
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    __forceinline Text_0045fda0& operator=(const Text_0045fda0& kOther)
    {
        Assign(((const int*)kOther.m_pszData)[-2], kOther.m_pszData, 0);
        return *this;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Options_007d59f0
{
    bool m_b00;  // src: GUESS (confidence: low)
    bool m_b01;  // src: GUESS (confidence: low)
    bool m_b02;  // src: GUESS (confidence: low)
    Text_0045fda0 m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_007d6960
{
public:
    // src: GUESS (confidence: low) [0x007d59f0]
    void Reset(int iOptions);
    // src: GUESS (confidence: low) [0x007d3980]
    void InitSettings(void* pkSettings);
    // src: GUESS (confidence: low) [0x007d5340]
    void SetAppNameAndVersion();
    char m_ac000[0x110];  // src: GUESS (confidence: low)
    int m_i110;  // src: GUESS (confidence: low)
    char m_ac114[0x14b - 0x114];  // src: GUESS (confidence: low)
    bool m_bSteam;  // src: GUESS (confidence: low)
    char m_ac14c[0x10];  // src: GUESS (confidence: low)
    bool m_b15c;  // src: GUESS (confidence: low)
    bool m_b15d;  // src: GUESS (confidence: low)
    bool m_b15e;  // src: GUESS (confidence: low)
    Text_0045fda0 m_strName;  // src: GUESS (confidence: low)
    char m_ac164[0x28];  // src: GUESS (confidence: low)
    char m_ac18c[0x40];  // src: GUESS (confidence: low)
    char m_ac1cc[0x40];  // src: GUESS (confidence: low)
    char m_ac20c[0x100];  // src: GUESS (confidence: low)
    char m_ac30c[0x100];  // src: GUESS (confidence: low)
};

void Settings_007d6960::Reset(int iOptions)
{
    const Options_007d59f0* pkOptions = (const Options_007d59f0*)iOptions;
    m_bSteam = false;
    if (pkOptions)
    {
        m_b15c = pkOptions->m_b00;
        m_b15d = pkOptions->m_b01;
        m_b15e = pkOptions->m_b02;
        m_strName = pkOptions->m_strName;
    }
    m_bSteam = SteamAPI_Init();
    g_pkHost_0042d3d0 = new ("g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\firewire\\FireWireMgr.h", 0x34, 2) Host_0042d3d0();
    g_pkHost_0042d3d0->SetProxy(new (".\\App\\NetProxy.cpp", 0x23e, 0xf) Proxy_007d59f0());
    m_i110 = -1;
    InitSettings(m_ac164);
    SetAppNameAndVersion();
    Path_004b2050 kPath(g_pEngineOwner_0076c1c0->GetFolders()->GetFolder(0x13));
    kPath.Append(L"reconnect.dat");
    if (FileExists_00462190(kPath.c_str()))
    {
        Reader_0079aaf0 kStream;
        if (kStream.Open(kPath.c_str(), 1, 0, 0))
        {
            kStream >> g_kNetConfig_007d4a00;
            if (g_kNetConfig_007d4a00.m_type != 2)
                g_bCanJoinAgain_02c712e0 = true;
        }
    }
    memset(m_ac18c, 0, sizeof(m_ac18c));
    memset(m_ac1cc, 0, sizeof(m_ac1cc));
    memset(m_ac20c, -1, sizeof(m_ac20c));
    memset(m_ac30c, -1, sizeof(m_ac30c));
}
