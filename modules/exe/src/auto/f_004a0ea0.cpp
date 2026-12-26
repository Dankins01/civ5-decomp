// c5d-cflags: -/EHsc -/GL
// Writes the database's messages to its log file.

// src: EXE [0x0093eff8]
extern const char g_szDatabaseLog_0093eff8[];
// src: GUESS (confidence: low)
class LogFile_004a0ea0
{
public:
    // src: GUESS (confidence: low) [0x00468160]
    void WriteText(const char* szText);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FLogFileMgr
{
public:
    virtual ~FLogFileMgr();
    virtual void EnableLogging();
    virtual void DisableLogging();
    virtual LogFile_004a0ea0* GetLog(const char* szFileName, unsigned int uiFlags, const char* szTitle);
};
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low) [0x004a0ea0]
void __stdcall LogDatabase_004a0ea0(const char* szText, int iKind)
{
    LogFile_004a0ea0* pkLog = GetLogFileMgr_00468360()->GetLog(g_szDatabaseLog_0093eff8, 0, 0);
    switch (iKind)
    {
    case 1:
        pkLog->WriteText(szText);
        break;
    case 2:
        pkLog->WriteText(szText);
        break;
    default:
        pkLog->WriteText(szText);
        break;
    }
}
