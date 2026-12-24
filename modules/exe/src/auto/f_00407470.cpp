// c5d-cflags: -/EHsc
// Threading Building Blocks 2.2: looks up functions in the program itself or else in a library, which it loads.
#include <stddef.h>

// src: LIB
struct HINSTANCE__;
// src: LIB
typedef HINSTANCE__* HMODULE;
extern "C" {
// src: LIB [0x00939274]
__declspec(dllimport) HMODULE __stdcall GetModuleHandleA(const char* szName);
// src: LIB [0x00939270]
__declspec(dllimport) unsigned int __stdcall SetErrorMode(unsigned int uiMode);
// src: LIB [0x00939238]
__declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char* szName);
// src: LIB [0x00939380]
__declspec(dllimport) int __stdcall FreeLibrary(HMODULE hModule);
}

namespace tbb {
namespace internal {

// src: LIB
typedef void (*pointer_to_handler)();

// A function to look up, and the variable that gets its address.
// src: LIB
struct dynamic_link_descriptor
{
    const char* name;             // src: LIB
    pointer_to_handler* handler;  // src: LIB
};

// src: LIB [0x004073f0]
bool dynamic_link(HMODULE module, const dynamic_link_descriptor descriptors[], size_t n, size_t required);
// src: LIB [0x00407470]
bool dynamic_link(const char* libraryname, const dynamic_link_descriptor descriptors[], size_t n, size_t required = ~size_t(0), HMODULE* handle = 0);

bool dynamic_link(const char* libraryname, const dynamic_link_descriptor descriptors[], size_t n, size_t required, HMODULE* handle)
{
    if (!handle && dynamic_link(GetModuleHandleA(0), descriptors, n, required))
        return true;
    unsigned int prev_mode = SetErrorMode(1);
    HMODULE module = LoadLibraryA(libraryname);
    SetErrorMode(prev_mode);
    if (module)
    {
        if (!dynamic_link(module, descriptors, n, required))
        {
            FreeLibrary(module);
            module = 0;
        }
    }
    if (handle)
        *handle = module;
    return module != 0;
}

}
}
