// Adds request headers to an HTTP request: converts the UTF-8 header text to a wide buffer and
// hands it to WinHttpAddRequestHeaders, adding to any existing value (WINHTTP_ADDREQ_FLAG_ADD).
// The class name comes from the source file its allocation names (FHttpRequest.inl).

// src: SDK [0x009393a0]
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int uiCodePage, unsigned long ulFlags,
                                                                  const char* pszText, int iLength,
                                                                  wchar_t* pwszOut, int iOutLength);
// src: SDK [0x00939a00]
extern "C" __declspec(dllimport) int __stdcall WinHttpAddRequestHeaders(void* hRequest, const wchar_t* pwszHeaders,
                                                                       unsigned long ulLength, unsigned long ulModifiers);
// src: LIB
extern "C" void* __cdecl memset(void* p, int iValue, unsigned int uiCount);

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iFlags, const char* pszFile, int iLine, int iPool, int iSubID);
// src: SDK [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: medium)
class FHttpRequest
{
public:
    // src: GUESS (confidence: low) [0x00759b10]
    bool AddHeaders(const char* pszHeaders, int iLength);

private:
    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    void* m_hRequest;   // +0x10, an HINTERNET
};

bool FHttpRequest::AddHeaders(const char* pszHeaders, int iLength)
{
    wchar_t* pwszHeaders = new (1, "g:\\buildagent\\work\\a44d3f775c9d8d84\\branches\\civ5expansion2\\fireplace\\firewire\\FHttpRequest.inl", 0x6c, 0xf, 0) wchar_t[iLength + 1];
    memset(pwszHeaders, 0, (iLength + 1) * sizeof(wchar_t));
    MultiByteToWideChar(65001, 0, pszHeaders, iLength, pwszHeaders, iLength);
    int iResult = WinHttpAddRequestHeaders(m_hRequest, pwszHeaders, iLength, 0x20000000);
    FStringFree(pwszHeaders);
    return iResult == 1;
}
