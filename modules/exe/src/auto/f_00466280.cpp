// c5d-cflags: -/EHsc +/GS-
// Windows Media Center: finds out if the game was started from it, and goes back to it when the window closes.
#include <windows.h>
#include <shellapi.h>
#include <string.h>

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* szText);
};

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e470]
        FBuffer(FStringA& str, int iMinBufLength = 0, bool bNullTerminated = true);
        // src: SDK (FString.h) [0x0045e4c0]
        ~FBuffer();
        // src: SDK (FString.h)
        operator char*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringA& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        char* m_pszBuffer;       // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    char* m_pszString;
};

// The string with the functions that this file has inline.
// src: GUESS (confidence: low)
class String_00466280 : public FStringA
{
public:
    // src: SDK (FString.h)
    String_00466280() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h)
    ~String_00466280() { ((FStringRef_0040a6b0*)this)->Release(); }
    // src: SDK (FString.h)
    String_00466280& operator=(const char* szText)
    {
        ((CountedString_0046f5e0*)this)->Assign(szText);
        return *this;
    }
    // src: SDK (FString.h)
    int GetLength() const { return ((const int*)m_pszString)[-2]; }
    // src: SDK (FString.h)
    void MakeLower() { _strlwr(m_pszString); }
    // src: SDK (FString.h)
    int Find(const char* szText) const
    {
        if (GetLength() > 0)
        {
            const char* szFound = strstr(m_pszString, szText);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }
};

// src: GUESS (confidence: low) [0x060273fe]
extern bool g_bMediaCenterChecked_060273fe;
// src: GUESS (confidence: low) [0x060273ff]
extern bool g_bMediaCenter_060273ff;

// Media Center starts programs with "/mediacenter" on their command line.
// src: GUESS (confidence: medium) [0x00466280]
bool IsMediaCenter_00466280()
{
    if (!g_bMediaCenterChecked_060273fe)
    {
        if (GetSystemMetrics(SM_MEDIACENTER))
        {
            String_00466280 strCommandLine;
            strCommandLine = GetCommandLineA();
            strCommandLine.MakeLower();
            g_bMediaCenter_060273ff = strCommandLine.Find("/mediacenter") >= 0;
        }
        g_bMediaCenterChecked_060273fe = true;
    }
    return g_bMediaCenter_060273ff;
}

// src: GUESS (confidence: medium) [0x0046d570]
bool FileExists_0046d570(const char* szPath);

// src: GUESS (confidence: low)
class Owner_0049cc90
{
    friend class Application_00492640;
    // src: GUESS (confidence: low) [0x00465eb0]
    void Close();
};

// src: GUESS (confidence: low)
class Application_00492640
{
public:
    // src: GUESS (confidence: medium) [0x004668e0]
    void OnQuit();

private:

    char m_ac00[6];         // src: GUESS (confidence: low)
    bool m_bMediaCenter;    // src: GUESS (confidence: medium)
    char m_ac07[0x69];      // src: GUESS (confidence: low)
    HMODULE m_hWtsApi;      // src: GUESS (confidence: medium)
    HWND m_hWnd;            // src: GUESS (confidence: medium)
};

void Application_00492640::OnQuit()
{
    if (m_hWtsApi)
    {
        typedef BOOL (WINAPI *UnregisterFunction)(HWND);
        UnregisterFunction pfnUnregister =
            (UnregisterFunction)GetProcAddress(m_hWtsApi, "WTSUnRegisterSessionNotification");
        if (pfnUnregister)
            pfnUnregister(m_hWnd);
        FreeLibrary(m_hWtsApi);
        m_hWtsApi = 0;
    }
    if (m_bMediaCenter && IsMediaCenter_00466280())
    {
        String_00466280 strPath;
        m_bMediaCenter = false;
        const DWORD dwLength = ExpandEnvironmentStringsA("%SystemRoot%\\ehome\\ehshell.exe",
                                                         FStringA::FBuffer(strPath, MAX_PATH), MAX_PATH);
        if (dwLength && FileExists_0046d570(strPath))
            ShellExecuteA(0, "open", strPath, 0, 0, SW_SHOWNORMAL);
    }
    ((Owner_0049cc90*)this)->Close();
}
