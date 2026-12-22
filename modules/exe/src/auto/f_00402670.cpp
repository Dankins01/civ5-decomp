// c5d-cflags: +/Oy-
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause and __TBB_machine_cmpswp1 are
// written that way in TBB itself.
// TBB's __TBB_LockByte: takes a one-byte lock, waiting for it when it is taken.
#include <windows.h>
#include <intrin.h>

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00402670(int delay)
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
class AtomicBackoff_00402670
{
public:
    AtomicBackoff_00402670() : count(1) {}
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00402670(count);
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

// src: LIB (TBB __TBB_machine_cmpswp1)
inline unsigned char MachineCompareSwap1_00402670(volatile void* ptr, unsigned char value, unsigned char comparand)
{
    unsigned char result;
    volatile unsigned char* p = (unsigned char*)ptr;
    __asm
    {
        mov edx, p
        mov cl, value
        mov al, comparand
        lock cmpxchg [edx], cl
        mov result, al
    }
    return result;
}

// src: LIB (TBB __TBB_TryLockByte)
inline bool TryLockByte_00402670(unsigned char& flag)
{
    return MachineCompareSwap1_00402670(&flag, 1, 0) == 0;
}

// src: LIB [0x00402670]
unsigned int LockByte_00402670(unsigned char& flag)
{
    if (!TryLockByte_00402670(flag))
    {
        AtomicBackoff_00402670 b;
        do
        {
            b.pause();
        } while (!TryLockByte_00402670(flag));
    }
    return 0;
}
