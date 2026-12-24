// c5d-cflags: -/EHsc +/GS-
// Threading Building Blocks 2.2: looks up functions in a loaded library. The variables are only set if all the required ones are
// there.
#include <stddef.h>
#include <malloc.h>

// src: LIB
struct HINSTANCE__;
// src: LIB
typedef HINSTANCE__* HMODULE;
extern "C" {
// src: LIB [0x0093937c]
__declspec(dllimport) void* __stdcall GetProcAddress(HMODULE hModule, const char* szName);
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

bool dynamic_link(HMODULE module, const dynamic_link_descriptor descriptors[], size_t n, size_t required)
{
    pointer_to_handler* h = (pointer_to_handler*)_alloca(n * sizeof(pointer_to_handler));
    if (required == ~size_t(0))
        required = n;
    for (size_t k = 0; k < n; ++k)
    {
        pointer_to_handler addr = (pointer_to_handler)GetProcAddress(module, descriptors[k].name);
        h[k] = addr;
        if (addr == 0 && k < required)
            return false;
    }
    for (size_t k = 0; k < n; ++k)
        *descriptors[k].handler = h[k];
    return true;
}

}
}
