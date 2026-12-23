// c5d-cflags: -/EHsc -/GL +/GS-
// Adds the state of the computer's and the game's memory to the text of a report.
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0501
#endif
#include <windows.h>
#include <psapi.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0049fe60();
// src: GUESS (confidence: low)
class String_0049fe60
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_0049fe60() { m_pszData = (char*)GetInitData_0049fe60() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0049fe60()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0049fe60() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0049fe60() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0049fe60& strOther) { Assign(strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_0049fe60& strOther) { Insert(GetLength(), strOther.GetLength(), strOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;
};

// Text of up to 1024 characters that needs no memory of its own.
// src: GUESS (confidence: low)
struct Buffer_0049fe60
{
    // src: GUESS (confidence: low) [0x00435220]
    Buffer_0049fe60(String_0049fe60& strText);

    char m_ac[0x40c];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0049fe60(String_0049fe60& strText, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00b54eb0]
extern unsigned int g_uiGamesStarted_0049fe60;
// src: GUESS (confidence: low)
struct LineBuffer_0049fe60
{
    // src: GUESS (confidence: low)
    __forceinline bool AppendLine(const char* szText)
    {
        if (strcat_s(m_acText, sizeof(m_acText), szText) != 0)
            return false;
        strcat_s(m_acText, sizeof(m_acText), "\n");
        return true;
    }

    char m_acText[0x2000];
};
// src: GUESS (confidence: low)
class Report_0049fe60
{
public:
    // src: GUESS (confidence: low) [0x0049fe60]
    void AddMemory();

    LineBuffer_0049fe60 m_kText;
};

void Report_0049fe60::AddMemory()
{
    String_0049fe60 strLine;
    Buffer_0049fe60 kBuffer(strLine);
    m_kText.AppendLine("Globalmem:");
    {
        MEMORYSTATUSEX kMemory;
        kMemory.dwLength = sizeof(kMemory);
        if (GlobalMemoryStatusEx(&kMemory))
        {
            Format_0049fe60(strLine, "%uKB total physical memory.", kMemory.ullTotalPhys >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB free physical memory.", kMemory.ullAvailPhys >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB total paging file.", kMemory.ullTotalPageFile >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB free paging file.", kMemory.ullAvailPageFile >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB total virtual memory.", kMemory.ullTotalVirtual >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB free virtual memory.", kMemory.ullAvailVirtual >> 10);
            m_kText.AppendLine(strLine.m_pszData);
        }
    }
    m_kText.AppendLine("Processmem:");
    {
        PROCESS_MEMORY_COUNTERS kCounters;
        kCounters.cb = sizeof(kCounters);
        if (GetProcessMemoryInfo(GetCurrentProcess(), &kCounters, sizeof(kCounters)))
        {
            Format_0049fe60(strLine, "%uKB working set.", kCounters.WorkingSetSize >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB peak working set.", kCounters.PeakWorkingSetSize >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB pagefile usage.", kCounters.PagefileUsage >> 10);
            m_kText.AppendLine(strLine.m_pszData);
            Format_0049fe60(strLine, "%uKB peak pagefile usage.", kCounters.PeakPagefileUsage >> 10);
            m_kText.AppendLine(strLine.m_pszData);
        }
    }
    Format_0049fe60(strLine, "Games Started: %u.", g_uiGamesStarted_0049fe60);
    m_kText.AppendLine(strLine.m_pszData);
}
