// c5d-cflags: -/EHsc -/GL
// Threading Building Blocks' one-time setup: reads the settings, finds the profiler's hooks, opens the library that
// makes the threads, and says on the error output what was chosen if TBB_VERSION asks for it. The lock is given back the
// library's own way: the compiler may move nothing past it.
#include <stdio.h>
#include <assert.h>
#include <intrin.h>

// Names and words, each of which the program holds more than once.
// src: EXE [0x00a13f97]
extern const char g_szText_00a13f97[];
typedef void (*Hook_00402c50)(void* pObject, const void* pType, const void* pName, int iKind);
typedef void (*Printer_00402c50)(void* pUser, const char* szText);
// src: LIB [0x00402670]
unsigned int LockByte_00402c50(unsigned char& ucLock);
// src: LIB [0x00402a50]
void AddReference_00402c50();
// src: LIB [0x00406810]
bool WantsVersion_00402c50();
// src: LIB [0x004072a0]
int FindHooks_00402c50();
// src: LIB [0x004018b0]
void InitializeCache_00402c50();
// src: LIB [0x00407500]
int OpenServer_00402c50();
// src: LIB [0x00406870]
void PrintServerInfo_00402c50(void* pUser, const char* szText);
// src: LIB [0x05f0069f]
extern unsigned char g_ucLock_00402c50;
// src: LIB [0x05f01cec]
extern bool g_bDone_00402c50;
// src: LIB [0x060273d4]
extern bool g_bPrintVersion_00402c50;
// src: LIB [0x009fb4d1]
extern const char g_szVersion_00402c50[];
// src: LIB [0x05f0069d]
extern bool g_bHooksReady_00402c50;
// src: LIB [0x05f0069e]
extern bool g_bHooksFound_00402c50;
// src: LIB [0x00b42068]
extern Hook_00402c50 g_pfnHook_00402c50;
// src: LIB [0x06027560]
extern int g_iMutexA_00402c50;
// src: LIB [0x00a13f34]
extern const char g_acTypeA_00402c50[];
// src: LIB [0x00a13ee8]
extern const char g_acNameA_00402c50[];
// src: LIB [0x06027544]
extern int g_iMutexB_00402c50;
// src: LIB [0x00a13ec4]
extern const char g_acNameB_00402c50[];
// src: LIB [0x05f01ced]
extern bool g_bPrivateServer_00402c50;
// src: LIB [0x05f01cc8]
extern void (*g_pfnServerInfo_00402c50)(Printer_00402c50 pfnPrinter, void* pUser);
// src: LIB [0x00a146f8]
extern const wchar_t g_awcFile_00402c50[];
// src: LIB [0x00a14858]
extern const wchar_t g_awcCheck_00402c50[];
// src: LIB [0x05f01cd4]
extern int g_iScheduler_00402c50;
// src: GUESS (confidence: low)
struct Links_00402c50
{
    Links_00402c50* m_pNext;
    Links_00402c50* m_pPrevious;
};
// src: LIB [0x05f01cd8]
extern Links_00402c50 g_kSchedulers_00402c50;
// src: GUESS (confidence: low)
__forceinline void PrintExtra_00402c50(const char* szWhat, const char* szText)
{
    if (g_bPrintVersion_00402c50)
        fprintf(stderr, "%s: %s	%s\n", "TBB", szWhat, szText);
}

// src: LIB [0x00402c50]
void Initialize_00402c50()
{
    LockByte_00402c50(g_ucLock_00402c50);
    if (!g_bDone_00402c50)
    {
        AddReference_00402c50();
        if (WantsVersion_00402c50())
        {
            g_bPrintVersion_00402c50 = true;
            fputs(g_szVersion_00402c50, stderr);
        }
        if (!g_bHooksReady_00402c50)
        {
            g_bHooksFound_00402c50 = FindHooks_00402c50() != 0;
            g_bHooksReady_00402c50 = true;
            if (g_pfnHook_00402c50 != 0)
                g_pfnHook_00402c50(&g_iMutexA_00402c50, g_acTypeA_00402c50, g_acNameA_00402c50, 2);
        }
        bool bHooks = g_bHooksFound_00402c50;
        InitializeCache_00402c50();
        if (OpenServer_00402c50() != 0)
        {
            g_bPrivateServer_00402c50 = true;
            PrintExtra_00402c50("RML", "private");
        }
        else
        {
            PrintExtra_00402c50("RML", "shared");
            if (g_pfnServerInfo_00402c50 == 0)
                _wassert(g_awcCheck_00402c50, g_awcFile_00402c50, 0x5a);
            g_pfnServerInfo_00402c50(PrintServerInfo_00402c50, (void*)g_szText_00a13f97);
        }
        if (!bHooks)
            g_iScheduler_00402c50 = 1;
        else if (g_pfnHook_00402c50 != 0)
            g_pfnHook_00402c50(&g_iMutexB_00402c50, g_acTypeA_00402c50, g_acNameB_00402c50, 2);
        PrintExtra_00402c50("SCHEDULER", g_iScheduler_00402c50 == 1 ? "Intel" : "default");
        g_kSchedulers_00402c50.m_pPrevious = &g_kSchedulers_00402c50;
        g_kSchedulers_00402c50.m_pNext = &g_kSchedulers_00402c50;
        g_bDone_00402c50 = true;
    }
    _ReadWriteBarrier();
    g_ucLock_00402c50 = 0;
}
