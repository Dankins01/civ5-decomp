// c5d-cflags: +/Oy- +/GS-
// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (compare-and-swap, or, pause) are written that way
// in TBB itself, and the operands round-trip through the stack as a result.
// tbb::spin_rw_mutex_v3::internal_acquire_writer: waits, backing off, until no reader or writer is left.
#include <windows.h>

// src: GUESS (confidence: low)
class SpinLock_00401850;

// ITT notification hooks, called when set.
// src: GUESS (confidence: low) [0x00b420c4]
extern void (*g_pfnOnPrepare_00b420c4)(SpinLock_00401850* lock);
// src: GUESS (confidence: low) [0x00b420cc]
extern void (*g_pfnOnLock_00b420cc)(SpinLock_00401850* lock);

// src: LIB (Threading Building Blocks)
static __forceinline void __TBB_machine_pause(__int32 delay)
{
    __asm
    {
        mov eax, delay
    again:
        pause
        add eax, -1
        jne again
    }
}

// src: LIB (Threading Building Blocks)
static __forceinline long MachineCmpSwp4_00401630(volatile void* ptr, long value, long comparand)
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

// src: LIB (Threading Building Blocks)
static __forceinline void MachineOr_00401630(volatile void* operand, long addend)
{
    __asm
    {
        mov eax, addend
        mov edx, operand
        lock or [edx], eax
    }
}

// src: LIB (Threading Building Blocks)
class atomic_backoff
{
public:
    // src: LIB
    __forceinline atomic_backoff() : count(1) {}
    // src: LIB
    __forceinline void pause()
    {
        if (count <= 16)
        {
            __TBB_machine_pause(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }
    // src: LIB
    __forceinline void reset() { count = 1; }

private:
    int count;
};

// src: GUESS (confidence: low)
class SpinLock_00401850
{
public:
    // src: LIB [0x00401630]
    bool AcquireWriter();

    // src: LIB
    volatile long m_lState;
};

bool SpinLock_00401850::AcquireWriter()
{
    if (g_pfnOnPrepare_00b420c4)
        g_pfnOnPrepare_00b420c4(this);
    for (atomic_backoff backoff;; backoff.pause())
    {
        long s = m_lState;
        if (!(s & ~2))
        {
            if (MachineCmpSwp4_00401630(&m_lState, 1, s) == s)
                break;
            backoff.reset();
        }
        else if (!(s & 2))
            MachineOr_00401630(&m_lState, 2);
    }
    if (g_pfnOnLock_00b420cc)
        g_pfnOnLock_00b420cc(this);
    return false;
}
