extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
// src: GUESS (confidence: low) [0x00a013f4]
extern const char g_szCloseFile_009006c0[];
// src: GUESS (confidence: low) [0x00a01414]
extern const char g_szFreeFile_009006c0[];
// src: GUESS (confidence: low) [0x00a013e8]
extern const char g_szCloseHandle_009006c0[];
// src: GUESS (confidence: low) [0x008f64c0]
void LogWin32Error_009006c0(const char* szFile, int iLine, const char* szFunction);
typedef void (*Free_009006c0)(const char* szFile, int iLine, void* pBlock);
// src: GUESS (confidence: low) [0x00b44854]
extern Free_009006c0 g_pfnFree_009006c0;

// src: GUESS (confidence: low)
struct Reader_009006c0 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    void* m_hFile;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x009006c0]
void CloseReader_009006c0(Reader_009006c0* pkReader)
{
    if (pkReader)
    {
        if (!CloseHandle(pkReader->m_hFile))
            LogWin32Error_009006c0(g_szCloseFile_009006c0, 41, g_szCloseHandle_009006c0);
        g_pfnFree_009006c0(g_szFreeFile_009006c0, 44, pkReader);
    }
}
