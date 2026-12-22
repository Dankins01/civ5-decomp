// FDebugHelper::FDebugHelper: finds RtlCaptureStackBackTrace in kernel32 and starts dbghelp's
// symbol handler for this process (with line numbers).

typedef void* HANDLE;
typedef void* HMODULE;
typedef int BOOL;
typedef int (__stdcall* FARPROC)();
// src: LIB
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char* pszName);
// src: LIB
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE hModule, const char* pszName);
// src: LIB
extern "C" __declspec(dllimport) HANDLE __stdcall GetCurrentProcess();
// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall SymGetOptions();
// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall SymSetOptions(unsigned long dwOptions);
// src: LIB
extern "C" __declspec(dllimport) BOOL __stdcall SymInitialize(HANDLE hProcess, const char* pszSearchPath, BOOL bInvade);

// FireWorks' debug helper (FDebugHelper.h); declared here with only what this file needs.
// src: SDK (FDebugHelper.h)
class FDebugHelper
{
public:
    // src: SDK (FDebugHelper.h) [0x00490cb0]
    static FDebugHelper& GetInstance();

    // src: SDK (FDebugHelper.h)
    typedef void (*ExceptCallback)(char* szExceptionText);

private:
    // src: SDK (FDebugHelper.h) [0x00490d30]
    FDebugHelper();

    // src: SDK (FDebugHelper.h) [0x0602753c]
    static FDebugHelper* pInstance;

    // src: SDK (FDebugHelper.h)
    HANDLE hCurrentProcess;
    // src: SDK (FDebugHelper.h)
    ExceptCallback m_pExceptionTextCB;
    // src: SDK (FDebugHelper.h)
    FARPROC m_pkCaptureStackBackTrace;
};

FDebugHelper::FDebugHelper()
{
    m_pExceptionTextCB = 0;
    m_pkCaptureStackBackTrace = GetProcAddress(LoadLibraryA("kernel32.dll"), "RtlCaptureStackBackTrace");
    SymSetOptions(SymGetOptions() | 0x80000010);   // SYMOPT_DEBUG | SYMOPT_LOAD_LINES
    hCurrentProcess = GetCurrentProcess();
    SymInitialize(hCurrentProcess, 0, 0);
}
