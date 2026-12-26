// c5d-cflags: -/EHsc -/GL
// Where the program starts: lets Steam start it when it was not, makes sure that it runs only once, and runs it.
#include <windows.h>
#include <string.h>
// src: LIB
extern "C" __declspec(dllimport) bool __cdecl SteamAPI_RestartAppIfNecessary(unsigned int uiApp);
// src: GUESS (confidence: low) [0x00429920]
void SetThreadName_004a1050(unsigned long ulThread, const char* szName);
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine,
                          int iPool) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, iPool, 0); }
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    virtual ~EngineOwner_0076c1c0();
    char m_ac0004[0x6f4];  // src: GUESS (confidence: low)
    HINSTANCE m_hInstance;  // src: GUESS (confidence: low)
    char m_ac06fc[0xd6c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Application_00469f70
{
public:
    // src: GUESS (confidence: low) [0x00469f70]
    int Run();
};
// src: GUESS (confidence: low)
class Application_0049ce50 : public EngineOwner_0076c1c0
{
public:
    // src: GUESS (confidence: low) [0x0049ce50]
    Application_0049ce50();
    // src: GUESS (confidence: low) [0x0049e690]
    int Start(const char* szCommandLine);
};

// src: GUESS (confidence: medium) [0x004a1050]
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevious, LPSTR szCommandLine, int iShow)
{
    if (SteamAPI_RestartAppIfNecessary(8930))
        return 0;
    if (!szCommandLine || !*szCommandLine || !strstr(szCommandLine, "-Nexus"))
    {
        CreateMutexA(0, FALSE, "Local\\Civ5App");
        ShowCursor(FALSE);
        if (GetLastError() == ERROR_ALREADY_EXISTS)
            return 0;
    }
    HANDLE hHeap = GetProcessHeap();
    ULONG ulKind = 2;
    HeapSetInformation(hHeap, HeapCompatibilityInformation, &ulKind, sizeof(ulKind));
    SetThreadName_004a1050(GetCurrentThreadId(), "Civ5");
    int iResult = -1;
    g_pEngineOwner_0076c1c0 = new (".\\App\\Civ5Main.cpp", 0x8f, 0x15) Application_0049ce50;
    g_pEngineOwner_0076c1c0->m_hInstance = hInstance;
    if (((Application_0049ce50*)g_pEngineOwner_0076c1c0)->Start(szCommandLine))
        iResult = ((Application_00469f70*)g_pEngineOwner_0076c1c0)->Run();
    delete g_pEngineOwner_0076c1c0;
    g_pEngineOwner_0076c1c0 = 0;
    return iResult;
}
