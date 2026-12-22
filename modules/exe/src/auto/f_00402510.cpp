// c5d-cflags: +/Oy-
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause is written that way in TBB
// itself.
// tbb::internal::spin_wait_while_eq: waits while a location holds a value.
#include <windows.h>
#include <intrin.h>

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00402510(int delay)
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

// src: LIB (TBB __TBB_load_with_acquire, ia32 Windows)
inline int LoadWithAcquire_00402510(const volatile int& location)
{
    int value = location;
    _ReadWriteBarrier();
    return value;
}

// Pauses for longer each time, then gives the processor away.
// src: LIB (TBB atomic_backoff)
class AtomicBackoff_00402510
{
public:
    AtomicBackoff_00402510() : count(1) {}
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00402510(count);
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

// src: LIB [0x00402510]
void SpinWaitWhileEqual_00402510(const volatile int& location, int value)
{
    AtomicBackoff_00402510 backoff;
    while (LoadWithAcquire_00402510(location) == value)
        backoff.pause();
}
