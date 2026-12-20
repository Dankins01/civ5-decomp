// c5d-cflags: +/GS-
// Fills a path with the full file name of a loaded module (the handle is a global set elsewhere),
// or resets the path when there's no module handle yet.

// src: LIB
struct HINSTANCE__;

extern "C" {
// src: LIB
__declspec(dllimport) unsigned long __stdcall GetModuleFileNameW(HINSTANCE__* hModule, wchar_t* lpFilename,
                                                                 unsigned long nSize);
}

// src: GUESS (confidence: low) [0x02c62d84]
extern HINSTANCE__* g_hModule_02c62d84;

// src: GUESS (confidence: low)
class PathResource_004d6c60
{
public:
    // src: GUESS (confidence: low) [0x004d6e90]
    PathResource_004d6c60& Assign(const wchar_t* pszPath);

    // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104];
};

// The reset at 0x004d6cf0 already has this name; the path is reset through it.
// src: GUESS (confidence: low)
class Host_007062d0
{
public:
    // src: GUESS (confidence: medium) [0x004d6cf0]
    void Reset();
};

// src: GUESS (confidence: low) [0x006c7c10]
void GetModulePath_006c7c10(PathResource_004d6c60* pPath)
{
    HINSTANCE__* hModule = g_hModule_02c62d84;
    if (hModule)
    {
        wchar_t szFile[0x104] = {0};
        GetModuleFileNameW(hModule, szFile, 0x104);
        pPath->Assign(szFile);
    }
    else
    {
        reinterpret_cast<Host_007062d0*>(pPath)->Reset();
    }
}
