// c5d-cflags: -/EHsc
// Threading Building Blocks 2.2: connects to the library that hands out worker threads, if there is one.
// src: LIB [0x0093971c]
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* szExpression, const wchar_t* szFile,
                                                       unsigned int uiLine);
// src: LIB
struct HINSTANCE__;
// src: LIB
typedef HINSTANCE__* HMODULE;
namespace tbb {
namespace internal {
// src: LIB
typedef void (*pointer_to_handler)();
// src: LIB
struct dynamic_link_descriptor
{
    const char* name;             // src: LIB
    pointer_to_handler* handler;  // src: LIB
};
// src: LIB [0x00407470]
bool dynamic_link(const char* library, const dynamic_link_descriptor descriptors[], size_t n, size_t required,
                  HMODULE* handle);
}
}
// src: GUESS (confidence: low) [0x05f01cb8]
extern char g_helperContext_05f01cb8[4];
// src: GUESS (confidence: low) [0x05f01cbc]
extern void (__cdecl* g_pfnHelperCleanup_05f01cbc)(void* pContext);
// src: GUESS (confidence: low) [0x05f01cc0]
extern HMODULE g_hHelperLibrary_05f01cc0;
// src: GUESS (confidence: low) [0x05f01cc4]
extern tbb::internal::pointer_to_handler g_pfnMakeServer_05f01cc4;
// src: GUESS (confidence: low) [0x05f01cc8]
extern tbb::internal::pointer_to_handler g_pfnCallWithServer_05f01cc8;
// src: GUESS (confidence: low) [0x00407500]
int OpenHelperLibrary_00407500()
{
    if (g_hHelperLibrary_05f01cc0)
        _wassert(L"!library_handle", L"d:\\projects\\branches\\civ5expansion\\sdks\\intelbb_2_2\\src\\rml\\client\\rml_factory.h", 50);
    int (__cdecl* pfnOpen)(void* pContext, unsigned int& uiVersion, unsigned int uiClient);
    tbb::internal::dynamic_link_descriptor akLinks[4] = {
        { "__RML_open_factory", (tbb::internal::pointer_to_handler*)&pfnOpen },
        { "__TBB_make_rml_server", &g_pfnMakeServer_05f01cc4 },
        { "__RML_close_factory", (tbb::internal::pointer_to_handler*)&g_pfnHelperCleanup_05f01cbc },
        { "__TBB_call_with_my_server_info", &g_pfnCallWithServer_05f01cc8 },
    };
    HMODULE hLibrary;
    if (tbb::internal::dynamic_link("irml.dll", akLinks, 4, 4, &hLibrary))
    {
        g_hHelperLibrary_05f01cc0 = hLibrary;
        // The version goes where the library's handle was.
        unsigned int& uiVersion = (unsigned int&)hLibrary;
        int iStatus = pfnOpen(g_helperContext_05f01cb8, uiVersion, 1);
        return iStatus;
    }
    g_hHelperLibrary_05f01cc0 = 0;
    return 2;
}
