// c5d-cflags: -/EHsc
// Connects to an HTTP server by its UTF-8 name and port, once: false when there already is a connection or the
// connection fails.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>

extern const char g_szFile_009974f0[]; // src: EXE [0x009974f0]
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int nSize, int nArg, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Obj_0048f080
{
public:
    // src: GUESS (confidence: low) [0x0048f080]
    unsigned int GetValue() const;
};

// src: GUESS (confidence: low)
class HttpConnection_00759a70
{
public:
    // src: GUESS (confidence: low) [0x00759a70]
    bool Connect(const char* szName, int iLength, unsigned short usPort);
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Obj_0048f080* m_pSession;
    // src: GUESS (confidence: low)
    void* m_hConnect;
};
extern "C" __declspec(dllimport) void* __stdcall WinHttpConnect(void* hSession, const wchar_t* pswzServerName,
                                                               unsigned short nServerPort, unsigned long dwReserved); // src: LIB

bool HttpConnection_00759a70::Connect(const char* szName, int iLength, unsigned short usPort)
{
    if (m_hConnect)
        return false;
    wchar_t* szWide = new (1, g_szFile_009974f0, 48, 15, 0) wchar_t[iLength + 1];
    memset(szWide, 0, (iLength + 1) * sizeof(wchar_t));
    MultiByteToWideChar(CP_UTF8, 0, szName, iLength, szWide, iLength);
    m_hConnect = WinHttpConnect((void*)m_pSession->GetValue(), szWide, usPort, 0);
    FStringFree(szWide);
    return m_hConnect != 0;
}
