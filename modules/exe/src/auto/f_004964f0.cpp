// c5d-cflags: -/EHsc +/GS- -/GL
// Points the logs at the engine's log folder, then opens the application log.
#include <wchar.h>

// src: GUESS (confidence: low)
class FILogFile;

// src: SDK
class FLogFileMgr
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: SDK
    virtual FILogFile* GetLog(const char* name, int flags, int unknown);

    // src: GUESS (confidence: low)
    void SetFolder(const wchar_t* szFolder);
};

// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low)
class String_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00461540]
    void Assign(int iLength, const wchar_t* szText, int iStart);
    // src: GUESS (confidence: low)
    void operator=(const wchar_t* szText) { Assign(szText ? (int)wcslen(szText) : 0, szText, 0); }
    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};

// The folder logs are written to.
// src: GUESS (confidence: low) [0x06027728]
extern String_004964f0 g_strLogFolder_06027728;

inline void FLogFileMgr::SetFolder(const wchar_t* szFolder) { g_strLogFolder_06027728 = szFolder; }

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
    char m_pad00[0x30];
    Folders_004964f0 m_kFolders;  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Path_004964f0
{
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004964f0(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004964f0();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
    wchar_t m_szPath[260];  // src: GUESS (confidence: high)
    void* m_ap[4];          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class App_004964f0
{
public:
    // src: GUESS (confidence: low) [0x004964f0]
    int OpenLog();

    char m_pad000[0x934];
    FILogFile* m_pLog;  // +0x934, src: GUESS (confidence: medium)
};

int App_004964f0::OpenLog()
{
    Folders_004964f0* pFolders = &g_pEngineOwner_0076c1c0->m_kFolders;
    Path_004964f0 kPath(pFolders->GetFolder(0));
    FLogFileMgr* pMgr = GetLogFileMgr_00468360();
    pMgr->SetFolder(kPath.c_str());
    m_pLog = GetLogFileMgr_00468360()->GetLog("APP.log", 4, 0);
    return 1;
}
