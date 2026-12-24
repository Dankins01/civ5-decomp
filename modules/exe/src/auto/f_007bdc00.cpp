// c5d-pch: string
// c5d-cflags: -/EHsc -/GL
// Writes a line to the network messages' debug log when that is switched on, opening the log the first time.
#include <string>

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();
    // src: SDK
    virtual void __cdecl Msg(const char* szFormat, ...);
};

// src: SDK
class FLogFileMgr
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: SDK
    virtual FILogFile* GetLog(const char* name, int flags, int unknown);
};

// The log's name, "net_message_debug.log". The program has this text more than once, so it can't be a plain literal here.
// src: EXE [0x009bd1ac]
extern const char g_szLogName_009bd1ac[];

// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low)
struct Host_004976c0;
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};

// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText)
{
    if (reinterpret_cast<const MemberGetter_0075bfc0*>(g_pHost_004976c0)->GetMember() >= 1)
    {
        static FLogFileMgr* pManager = GetLogFileMgr_00468360();
        static FILogFile* pLog = pManager->GetLog(g_szLogName_009bd1ac, 0, 0);
        pLog->Msg(strText.c_str());
    }
}
