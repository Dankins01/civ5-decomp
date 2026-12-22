// src: GUESS (confidence: low)
class Log_007d5f60 {
public:
    virtual void v0(const char* szText, ...);
    virtual void Print(const char* szText, ...);
};
// src: GUESS (confidence: low)
class Logger_007d5f60 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual Log_007d5f60* GetLog(const char* szFile, int iA, int iB);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual bool IsEnabled();
};
// src: GUESS (confidence: low) [0x009c16b8]
extern const char g_szLogFile_007d5f60[];
// src: GUESS (confidence: low) [0x00468360]
Logger_007d5f60* GetLogger_007d5f60();
// src: GUESS (confidence: low) [0x007d5690]
void* AllocFailed_007d5f60();
// src: GUESS (confidence: low) [0x007d56f0]
void* AllocLost_007d5f60();

// src: GUESS (confidence: low) [0x007d5f60]
void __stdcall HandleDisconnect_007d5f60(bool bFailed)
{
    Logger_007d5f60* pkLogger = GetLogger_007d5f60();
    Log_007d5f60* pkLog = pkLogger->IsEnabled() ? pkLogger->GetLog(g_szLogFile_007d5f60, 0, 0) : 0;
    if (bFailed)
    {
        if (pkLog)
            pkLog->Print("ConnectionFailed: NetProxy::HandleDisconnect");
        AllocFailed_007d5f60();
    }
    else
        AllocLost_007d5f60();
}
