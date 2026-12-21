// c5d-cflags: -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows fetch-and-add (__TBB_machine_fetchadd4) is
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// tbb::internal::__TBB_InitOnce::~__TBB_InitOnce: drops the reference the hidden static instance
// holds, and the one DoOneTimeInitializations added if it ran. The last reference releases TBB's
// resources.

#include <intrin.h>

// src: GUESS (confidence: low) [0x00402e80]
void ShutdownHelperLibrary_00402e80();

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00402e20(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
template <typename T>
inline T LoadWithAcquire_00402e20(const volatile T& location)
{
    T t = location;
    _ReadWriteBarrier();
    return t;
}

// src: LIB
class __TBB_InitOnce
{
public:
    ~__TBB_InitOnce();

    // src: LIB
    static void remove_ref()
    {
        if (MachineFetchAdd4_00402e20(&count, -1) - 1 == 0)
            ShutdownHelperLibrary_00402e80();
    }

    // src: LIB [0x05f01ce8]
    static volatile long count;
    // src: LIB [0x05f01cec]
    static bool InitializationDone;
};

__TBB_InitOnce::~__TBB_InitOnce()
{
    remove_ref();
    if (LoadWithAcquire_00402e20(InitializationDone))
        remove_ref();
}

}  // namespace internal
}  // namespace tbb
