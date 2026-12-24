// c5d-cflags: -/EHsc -/GL
// The four printf-style methods of FireWorks' log file class (FILogFile in the SDK). The non-plain ones
// put a tag in front of the line.
// c5d-review: the four va_list locals are marked __declspec(align(8)) to get the original's 8-byte aligned frames; see
// the note in the first of them.
#include <windows.h>
#include <stdarg.h>

struct Text_0045e5d0;  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x0045f8e0]
void __stdcall FormatList_0045e5d0(Text_0045e5d0& kText, const char* szFormat, char* pArgs);

// src: GUESS (confidence: low)
class String_0040a570
{
public:
    int Insert(int iIndex, const char* szText);  // src: SDK [0x0045f4f0]

    char* m_szText;  // src: GUESS (confidence: low)
};

// src: SDK
class FLogFileMgr
{
public:
    virtual ~FLogFileMgr();
    virtual void EnableLogging();
    virtual void DisableLogging();
    virtual void* GetLogW(const wchar_t* wszFileName, unsigned int uiFlags, const char* szTitle);
    virtual void* GetLogA(const char* szFileName, unsigned int uiFlags, const char* szTitle);
    virtual bool DeleteLog(void* pkLog);
    virtual bool DeleteLogW(const wchar_t* wszFileName);
    virtual bool IsLoggingEnabled();
};

// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// Holds the log's critical section for the scope.
// src: GUESS (confidence: medium)
class Lock_004681a0
{
public:
    Lock_004681a0(CRITICAL_SECTION& kSection) : m_pkSection(&kSection) { EnterCriticalSection(m_pkSection); }
    ~Lock_004681a0() { LeaveCriticalSection(m_pkSection); }

    CRITICAL_SECTION* m_pkSection;  // src: GUESS (confidence: low)
};

// src: SDK
class FILogFile
{
public:
    virtual void Msg(const char* szFormat, ...) = 0;
    virtual void DebugMsg(const char* szFormat, ...) = 0;
    virtual void WarningMsg(const char* szFormat, ...) = 0;
    virtual void ErrorMsg(const char* szFormat, ...) = 0;
};

// src: GUESS (confidence: medium)
class FLogFile_004681a0 : public FILogFile
{
public:
    virtual void Msg(const char* szFormat, ...);         // src: SDK [0x004681a0]
    virtual void DebugMsg(const char* szFormat, ...);    // src: SDK [0x004681f0]
    virtual void WarningMsg(const char* szFormat, ...);  // src: SDK [0x00468250]
    virtual void ErrorMsg(const char* szFormat, ...);    // src: SDK [0x004682b0]
    // Writes the waiting line, with a time stamp if the log's flags ask for one.
    // src: GUESS (confidence: medium) [0x00467e40]
    static void __stdcall WriteLine(FLogFile_004681a0* pkLog);

    unsigned int m_uiFlags;       // src: GUESS (confidence: medium)
    void* m_pkNetwork;            // src: GUESS (confidence: low)
    String_0040a570 m_kLine;      // src: GUESS (confidence: medium)
    int m_i10;                    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};

void FLogFile_004681a0::Msg(const char* szFormat, ...)
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_004681a0 kLock(m_kSection);
        // Aligned only to get the original's 8-byte aligned frame. In the original that comes from
        // the formatter, which works with doubles.
        __declspec(align(8)) va_list kArgs;
        va_start(kArgs, szFormat);
        FormatList_0045e5d0((Text_0045e5d0&)m_kLine, szFormat, kArgs);
        va_end(kArgs);
        WriteLine(this);
    }
}

void FLogFile_004681a0::DebugMsg(const char* szFormat, ...)
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_004681a0 kLock(m_kSection);
        __declspec(align(8)) va_list kArgs;
        va_start(kArgs, szFormat);
        FormatList_0045e5d0((Text_0045e5d0&)m_kLine, szFormat, kArgs);
        va_end(kArgs);
        m_kLine.Insert(0, "DBG: ");
        WriteLine(this);
    }
}

void FLogFile_004681a0::WarningMsg(const char* szFormat, ...)
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_004681a0 kLock(m_kSection);
        __declspec(align(8)) va_list kArgs;
        va_start(kArgs, szFormat);
        FormatList_0045e5d0((Text_0045e5d0&)m_kLine, szFormat, kArgs);
        va_end(kArgs);
        m_kLine.Insert(0, "WRN: ");
        WriteLine(this);
    }
}

void FLogFile_004681a0::ErrorMsg(const char* szFormat, ...)
{
    if (GetLogFileMgr_00468360()->IsLoggingEnabled())
    {
        Lock_004681a0 kLock(m_kSection);
        __declspec(align(8)) va_list kArgs;
        va_start(kArgs, szFormat);
        FormatList_0045e5d0((Text_0045e5d0&)m_kLine, szFormat, kArgs);
        va_end(kArgs);
        m_kLine.Insert(0, "ERR: ");
        WriteLine(this);
    }
}
