// c5d-cflags: -/EHsc -/GL
// Turns the check for connections that time out on or off, and writes it to the net message log. With a debugger attached
// the check stays off.
// src: LIB
extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x00b41ff8]
extern bool g_bTimeoutCheck_00b41ff8;
// src: GUESS (confidence: low) [0x0042f320]
void SetTimeoutCheck_0042f320(bool bCheck)
{
    static LogFileMgr_0042f320* s_pManager = GetLogFileMgr_0042f320();
    LogFile_0042f320* pLog = s_pManager->GetLog("net_message_debug.log", 0, 0);
    pLog->Log(bCheck ? "setTimeoutCheck(true)" : "setTimeoutCheck(false)");
    g_bTimeoutCheck_00b41ff8 = IsDebuggerPresent() ? false : bCheck;
}
