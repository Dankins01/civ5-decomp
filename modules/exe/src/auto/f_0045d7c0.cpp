extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* szExpression, const wchar_t* szFile, unsigned int uiLine);
// src: GUESS (confidence: low) [0x00a1a568]
extern const wchar_t g_szExpression_0045d7c0[];
// src: GUESS (confidence: low) [0x00a1a460]
extern const wchar_t g_szFile_0045d7c0[];

// src: GUESS (confidence: low)
class Log_0045d7c0 {
public:
    // src: GUESS (confidence: low) [0x0045d7c0]
    void SetFile(const char* szFile);
private:
    // src: GUESS (confidence: low) [0x0045d820]
    void Flush();
    char m_acBuffer[0x10010];  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00462320]
char* __cdecl WriteFile_0045d7c0(const char* szFile, int iFlags, Log_0045d7c0* pkLog);

void Log_0045d7c0::SetFile(const char* szFile)
{
    if (!szFile || *szFile == 0)
        _wassert(g_szExpression_0045d7c0, g_szFile_0045d7c0, 62);
    Flush();
    m_pcEnd = WriteFile_0045d7c0(szFile, 0, this);
    if (m_pcEnd)
        m_pcEnd += 4;
}
