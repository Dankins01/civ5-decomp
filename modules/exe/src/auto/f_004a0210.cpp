// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a line to the log about a command that failed: its name and what Windows says about the last error.
#include <string.h>
#include <windows.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_004a0210 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004a0210() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004a0210()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_004a0210
{
public:
    // src: GUESS (confidence: low) [0x004618d0]
    Room_004a0210(Text_004a0210& strUser);
    char m_ac00[0x80c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandLog_004a0210
{
public:
    // src: GUESS (confidence: low) [0x004a0210]
    void AddLastError(const char* szCommand);
    char m_szText[0x2000];  // src: GUESS (confidence: low)
};

void CommandLog_004a0210::AddLastError(const char* szCommand)
{
    DWORD dwError = GetLastError();
    Text_004a0210 strLine;
    Room_004a0210 kRoom(strLine);
    char szMessage[0x400];
    if (FormatMessageA(FORMAT_MESSAGE_FROM_SYSTEM, 0, dwError, 0, szMessage, 0x400, 0) == 0)
        strLine.Format("Command (%s) failed. FormatMessageA failed (GetLastError = %d)", szCommand, dwError);
    else
        strLine.Format("Command (%s) failed. (GetLastError = %d, Msg: %s)", szCommand, dwError, szMessage);
    if (strcat_s(m_szText, 0x2000, strLine.c_str()) == 0)
        strcat_s(m_szText, 0x2000, "\n");
}
