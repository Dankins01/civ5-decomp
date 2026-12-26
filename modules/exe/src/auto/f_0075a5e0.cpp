// c5d-cflags: -/EHsc -/GL
// Starts a request to a web server for a path.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <winhttp.h>
#include <string.h>
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iTag, int iZero);
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, int iKind, const char* szFile, int iLine, int iTag, unsigned int uiZero)
{
    return ::operator new(uiSize, iKind, szFile, iLine, iTag, (int)uiZero);
}
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00997550]
extern const char g_szFile_00997550[];
// src: GUESS (confidence: low) [0x0075a5a0]
void __stdcall OnStatus_0075a5a0(void* hInternet, unsigned long ulContext, unsigned long ulStatus, void* pvInfo,
                                 unsigned long ulLength);
// src: GUESS (confidence: low)
class Request_0075a5e0
{
public:
    // src: GUESS (confidence: low) [0x00759bd0]
    const wchar_t* GetMethod(int iMethod);
    // src: GUESS (confidence: low) [0x0075a5e0]
    bool Open(int iMethod, const char* szPath, int iLength);
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    HINTERNET m_hConnection;
    // src: GUESS (confidence: low)
    HINTERNET m_hRequest;
};

// src: GUESS (confidence: low)
bool Request_0075a5e0::Open(int iMethod, const char* szPath, int iLength)
{
    wchar_t* wszPath = new (1, g_szFile_00997550, 0x4b, 0xf, 0) wchar_t[iLength + 1];
    memset(wszPath, 0, (iLength + 1) * sizeof(wchar_t));
    MultiByteToWideChar(CP_UTF8, 0, szPath, iLength, wszPath, iLength);
    m_hRequest = WinHttpOpenRequest(m_hConnection, GetMethod(iMethod), wszPath, 0, 0, 0, 0x48);
    FStringFree(wszPath);
    if (m_hRequest)
        WinHttpSetStatusCallback(m_hRequest, (WINHTTP_STATUS_CALLBACK)OnStatus_0075a5a0, 0x7e0000, 0);
    return m_hRequest != 0;
}
