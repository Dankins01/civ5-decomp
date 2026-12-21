// c5d-cflags: -/GL
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_cmpswp4, fetch-and-add) are
// written that way in TBB itself, and the operands round-trip through the stack as a result.
// tbb::internal::GenericScheduler::free_nonlocal_small_task: pushes a task onto the return list
// of the scheduler that allocated it. If that list is closed, frees the task itself and, when it
// was the scheduler's last task, the scheduler too.
#include <stdlib.h>
#include "tbb/GenericScheduler.h"

// src: GUESS (confidence: low) [0x00b420d0]
extern void (*g_pfnOnSyncReleasing_00b420d0)(volatile void* addr);
// src: GUESS (confidence: low) [0x00b42424]
extern void (__cdecl *g_free_00b42424)(void*);

namespace tbb {
namespace internal {

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_004031f0(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_004031f0(volatile void* location, long addend)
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

// Frees a block from NFS_Allocate: the word before it holds the real start, tagged with bit 0
// when the block came from malloc instead of the padded allocator.
// src: LIB
inline void NFS_Free_004031f0(void* p)
{
    if (p)
    {
        unsigned char* base = ((unsigned char**)p)[-1];
        if ((size_t)base & 1)
            free(base - 1);
        else
            g_free_00b42424(base);
    }
}

// src: LIB
inline task* plugged_return_list()
{
    return (task*)-1;
}

void GenericScheduler::free_nonlocal_small_task(task& t)
{
    GenericScheduler& s = *t.prefix().origin;
    for (;;)
    {
        task* old = s.return_list;
        if (old == plugged_return_list())
            break;
        t.prefix().next = old;
        if (g_pfnOnSyncReleasing_00b420d0)
            g_pfnOnSyncReleasing_00b420d0(&s.return_list);
        if ((task*)MachineCmpSwp4_004031f0(&s.return_list, (long)&t, (long)old) == old)
            return;
    }
    NFS_Free_004031f0((char*)&t - sizeof(task_prefix));
    if (MachineFetchAdd4_004031f0(&s.small_task_count, -1) == 1)
        NFS_Free_004031f0(&s);
}

}  // namespace internal
}  // namespace tbb
