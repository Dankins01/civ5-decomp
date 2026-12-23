// c5d-cflags: -/GL
// Intel ITT notify: loads the collector's library once and looks up the functions of the wanted groups.

// src: SDK [0x00939238]
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* szName);
// src: SDK [0x0093937c]
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* hModule, const char* szName);

// src: GUESS (confidence: low)
struct IttFunction_004072a0
{
    const char* m_szName;
    void** m_ppfnFunction;
    int m_iGroups;
};
// src: GUESS (confidence: low) [0x00b42170]
extern IttFunction_004072a0 g_akIttFunctions_004072a0[];
// src: GUESS (confidence: low) [0x05f02cf0]
extern void* g_hIttLibrary_004072a0;
// src: GUESS (confidence: low) [0x060273dc]
// c5d-review: volatile because the library is set up from any thread; without it the first test reads memory directly
extern volatile int g_iIttReady_004072a0;
// src: GUESS (confidence: low) [0x060273e0]
extern int g_iIttFound_004072a0;
// src: GUESS (confidence: low)
typedef void (__cdecl* IttErrorHandler_00407070)(int iError, const char* szDetail);
// src: GUESS (confidence: low) [0x060273d8]
extern IttErrorHandler_00407070 g_pfnIttErrorHandler;
// src: GUESS (confidence: low) [0x004070d0]
int GetIttGroups_004072a0();
// src: GUESS (confidence: low) [0x00407070]
const char* GetIttNotifyLibraryName();

// src: GUESS (confidence: low) [0x004072a0]
int InitIttNotify_004072a0(int iUnused)
{
    if (!g_iIttReady_004072a0)
    {
        int iGroups = GetIttGroups_004072a0();
        for (int i = 0; g_akIttFunctions_004072a0[i].m_szName != 0; i++)
            *g_akIttFunctions_004072a0[i].m_ppfnFunction = 0;
        if (iGroups != 0)
        {
            g_hIttLibrary_004072a0 = LoadLibraryA(GetIttNotifyLibraryName());
            if (g_hIttLibrary_004072a0 != 0)
            {
                for (int i = 0; g_akIttFunctions_004072a0[i].m_szName != 0; i++)
                {
                    if (g_akIttFunctions_004072a0[i].m_szName != 0 && g_akIttFunctions_004072a0[i].m_ppfnFunction != 0 && (g_akIttFunctions_004072a0[i].m_iGroups & iGroups) != 0)
                    {
                        *g_akIttFunctions_004072a0[i].m_ppfnFunction = GetProcAddress(g_hIttLibrary_004072a0, g_akIttFunctions_004072a0[i].m_szName);
                        if (*g_akIttFunctions_004072a0[i].m_ppfnFunction == 0 && g_akIttFunctions_004072a0[i].m_szName != 0)
                        {
                            if (g_pfnIttErrorHandler)
                                g_pfnIttErrorHandler(2, g_akIttFunctions_004072a0[i].m_szName);
                        }
                        else
                        {
                            g_iIttFound_004072a0 = 1;
                        }
                    }
                }
            }
            else
            {
                const char* szName = GetIttNotifyLibraryName();
                if (g_pfnIttErrorHandler)
                    g_pfnIttErrorHandler(1, szName);
            }
        }
        g_iIttReady_004072a0 = 1;
    }
    return g_iIttFound_004072a0;
}
