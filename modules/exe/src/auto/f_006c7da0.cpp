// c5d-cflags: -/EHsc -/GL +/GS-
// Logs that a Windows call failed: its name, the error number and Windows' own text for it.
#include <windows.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
};

// src: SDK
class FILogFile
{
public:
    // src: SDK
    virtual void Msg(const char* szFormat, ...);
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
// The log manager, created on first use.
// src: GUESS (confidence: low) [0x00468360]
FLogFileMgr* GetLogFileMgr_00468360();

// src: GUESS (confidence: low) [0x006c7da0]
void LogLastError_006c7da0(const char* szLog, const char* szFunction)
{
    const DWORD uiError = GetLastError();
    FILogFile* pLog = GetLogFileMgr_00468360()->GetLog(szLog, 0, 0);
    char* szMessage;
    FormatMessageA(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS, 0, uiError,
        LANG_USER_DEFAULT, (LPSTR)&szMessage, 0, 0);
    String_0078ff00 strText;
    strText.Format("%s failed with error %d: %s", szFunction, uiError, szMessage);
    pLog->Msg(strText.m_pszData);
    LocalFree(szMessage);
}
