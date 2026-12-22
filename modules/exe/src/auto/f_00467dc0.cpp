// c5d-cflags: -/EHsc -/GL
// Closes a log and has its output file moved away, then opens it again.
#include <windows.h>

// src: GUESS (confidence: low)
class LogFileMgr_00467dc0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual bool IsEnabled();  // src: GUESS (confidence: low)
};
// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_00467dc0* GetLogFileMgr_00467dc0();

// src: GUESS (confidence: low)
class LogOutput_00467dc0
{
public:
    virtual ~LogOutput_00467dc0();  // src: GUESS (confidence: low)
    virtual void V1();
    virtual void V2();
    virtual void Close();           // src: GUESS (confidence: low)
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual bool IsOpen();          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0046dc00]
void MoveLog_0046dc00(const wchar_t* szFrom, const wchar_t* szTo);

// src: GUESS (confidence: low)
class LogFile_00467dc0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void Reopen();         // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00467dc0]
    void MoveTo(const wchar_t* szPath);
    // src: GUESS (confidence: low)
    __forceinline bool HasOutput() const { return m_pOutput != 0; }
    // src: GUESS (confidence: low)
    __forceinline void CloseOutput()
    {
        LogOutput_00467dc0** ppOutput = &m_pOutput;
        if ((*ppOutput)->IsOpen())
            (*ppOutput)->Close();
    }
    int m_i04;
    LogOutput_00467dc0* m_pOutput;  // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    const wchar_t* m_szPath;        // +0x10, src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;       // +0x14, src: GUESS (confidence: low)
};

void LogFile_00467dc0::MoveTo(const wchar_t* szPath)
{
    if (GetLogFileMgr_00467dc0()->IsEnabled())
    {
        EnterCriticalSection(&m_kLock);
        if (HasOutput())
        {
            CloseOutput();
            MoveLog_0046dc00(m_szPath, szPath);
            delete m_pOutput;
            m_pOutput = 0;
        }
        LeaveCriticalSection(&m_kLock);
        Reopen();
    }
}
