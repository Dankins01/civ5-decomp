// c5d-cflags: -/EHsc -/GL
// Gets the network transport's debug log, opening it the first time.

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
};
// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low) [0x00449010]
FILogFile* GetTransportLog_00449010()
{
    static FLogFileMgr* pManager = GetLogFileMgr_00468360();
    static FILogFile* pLog = pManager->GetLog("net_transport_debug.log", 0, 0);
    return pLog;
}
