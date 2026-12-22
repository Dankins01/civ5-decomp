// c5d-cflags: +/Oy-
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause and __TBB_machine_fetchadd4 are
// written that way in TBB itself.
// tbb::spin_rw_mutex: waits until no writer has the mutex or wants it, and adds a reader.
#include <windows.h>

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_004016d0(int delay)
{
    __asm
    {
        mov eax, delay
    L1:
        pause
        add eax, -1
        jne L1
    }
}

// Pauses for longer each time, then gives the processor away.
// src: LIB (TBB atomic_backoff)
class AtomicBackoff_004016d0
{
public:
    AtomicBackoff_004016d0() : count(1) {}
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_004016d0(count);
            count *= 2;
        }
        else
        {
            SwitchToThread();
        }
    }

private:
    int count;  // src: GUESS (confidence: low)
};

// src: LIB (TBB __TBB_machine_fetchadd4)
inline int MachineFetchAdd4_004016d0(volatile void* ptr, int addend)
{
    int result;
    volatile int* p = (int*)ptr;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

class SpinRwMutex_004016d0;

// src: LIB (TBB ITT notify hooks) [0x00b420c4]
extern void (*g_pfnPrepare_004016d0)(SpinRwMutex_004016d0* pMutex);
// src: LIB (TBB ITT notify hooks) [0x00b420cc]
extern void (*g_pfnAcquired_004016d0)(SpinRwMutex_004016d0* pMutex);

// src: LIB (TBB spin_rw_mutex_v3)
class SpinRwMutex_004016d0
{
public:
    // src: LIB [0x004016d0]
    void internal_acquire_reader();

private:
    enum { WRITER = 1, WRITER_PENDING = 2, ONE_READER = 4 };

    unsigned int state;  // src: GUESS (confidence: low)
};

void SpinRwMutex_004016d0::internal_acquire_reader()
{
    if (g_pfnPrepare_004016d0)
        g_pfnPrepare_004016d0(this);
    for (AtomicBackoff_004016d0 backoff;; backoff.pause())
    {
        if (!(state & (WRITER | WRITER_PENDING)))
        {
            unsigned int t = MachineFetchAdd4_004016d0(&state, ONE_READER);
            if (!(t & WRITER))
                break;
            MachineFetchAdd4_004016d0(&state, -(int)ONE_READER);
        }
    }
    if (g_pfnAcquired_004016d0)
        g_pfnAcquired_004016d0(this);
}
