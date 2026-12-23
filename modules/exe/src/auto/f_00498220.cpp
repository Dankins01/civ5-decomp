// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the command line for the two ways of using event files: recording what happens in a game to a new file, named
// after the user and the time, or playing back the file that is given.
#include <string.h>

// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00498220();

// src: GUESS (confidence: low)
class String_00498220
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00498220() { m_pszData = (char*)GetInitData_00498220() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00498220() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);

    char* m_pszData;
};

// src: SDK
struct Time_00498220
{
    unsigned short m_usYear;
    unsigned short m_usMonth;
    unsigned short m_usWeekDay;
    unsigned short m_usDay;
    unsigned short m_usHour;
    unsigned short m_usMinute;
    unsigned short m_usSecond;
    unsigned short m_usMilliseconds;
};
// src: SDK
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(Time_00498220* pkTime);
// src: SDK
extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char* szName, unsigned long* pulSize);

// src: GUESS (confidence: low)
class Session_00498220
{
public:
    // src: GUESS (confidence: low) [0x00497170]
    bool Record(const char* szFile, int i1, int i2);
    // src: GUESS (confidence: low) [0x00497210]
    bool Play(const char* szFile);

    int m_i00;
};
// src: GUESS (confidence: low) [0x02895200]
extern Session_00498220 g_kSession_00498220;
// src: GUESS (confidence: low) [0x00497350]
void* AllocTrace_00497350();

// src: GUESS (confidence: low) [0x02895680]
extern Session_00498220* g_pkSessionA_00498220;
// src: GUESS (confidence: low) [0x02895694]
extern int g_iModeA_00498220;
// src: GUESS (confidence: low) [0x02896500]
extern Session_00498220* g_pkSessionB_00498220;
// src: GUESS (confidence: low) [0x02896514]
extern int g_iModeB_00498220;
// src: GUESS (confidence: low) [0x02895180]
extern Session_00498220* g_pkSessionC_00498220;
// src: GUESS (confidence: low) [0x02895194]
extern int g_iModeC_00498220;

// The ending, which the exe holds twice.
// src: EXE [0x0093b970]
extern const char g_szEnding_0093b970[];
// src: EXE [0x0093b9b0]
extern const char g_szEnding_0093b9b0[];

// src: GUESS (confidence: low)
class EventSystem_00498220
{
public:
    // src: GUESS (confidence: low) [0x00498220]
    int Start(const char* szCommandLine);

    int m_ai000[586];
    String_00498220 m_strFolder;  // +0x928
    int m_ai92c[3];
    unsigned int m_uiFlags;       // +0x938
};

int EventSystem_00498220::Start(const char* szCommandLine)
{
    const char* szRecord = strstr(szCommandLine, "RecordEvents");
    const char* szEnding = strstr(szCommandLine, g_szEnding_0093b970);
    if (szRecord != 0)
        m_uiFlags |= 0x800;
    else if (szEnding != 0)
        m_uiFlags |= 0x1000;
    else
        return 1;
    m_strFolder = "EventSystem\\";
    if (m_uiFlags & 0x800)
    {
        Time_00498220 kTime;
        GetLocalTime(&kTime);
        char szUser[64];
        unsigned long ulSize = 64;
        GetUserNameA(szUser, &ulSize);
        String_00498220 strFile;
        String_00498220 strUser;
        strUser = szUser;
        strFile.Format("%s%s_%02d_%02d_%04d_%02d_%02d_%02d.evn", m_strFolder.m_pszData, strUser.m_pszData, kTime.m_usMonth,
                       kTime.m_usDay, kTime.m_usYear, kTime.m_usHour, kTime.m_usMinute, kTime.m_usSecond);
        if (!g_kSession_00498220.Record(strFile.m_pszData, 0, 0))
            return 0;
    }
    else if (m_uiFlags & 0x1000)
    {
        const char* szStart;
        for (szStart = szEnding; szStart[-1] != 0 && szStart[-1] != '\\' && szCommandLine != szStart; --szStart)
            ;
        char szFile[260];
        strcpy(szFile, m_strFolder.m_pszData);
        strcat(szFile, szStart);
        strstr(szFile, g_szEnding_0093b9b0)[4] = 0;
        if (!g_kSession_00498220.Play(szFile))
            return 0;
        AllocTrace_00497350();
    }
    else
    {
        return 1;
    }
    g_pkSessionA_00498220 = &g_kSession_00498220;
    g_pkSessionB_00498220 = &g_kSession_00498220;
    g_pkSessionC_00498220 = &g_kSession_00498220;
    g_iModeA_00498220 = 1;
    g_iModeB_00498220 = 2;
    g_iModeC_00498220 = 3;
    return 1;
}
