// c5d-cflags: +/Oy-
// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_pause and __TBB_machine_fetchadd4
// are written that way in TBB itself.
// TBB's concurrent queue: waits until a page counter reaches this ticket's turn, counting the
// entry as invalid when the counter is marked bad.
#include <windows.h>
#include <intrin.h>

// src: LIB (TBB __TBB_machine_pause)
inline void MachinePause_00759dc0(int delay)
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
class AtomicBackoff_00759dc0
{
public:
    AtomicBackoff_00759dc0() : count(1) {}
    void pause()
    {
        if (count <= 16)
        {
            MachinePause_00759dc0(count);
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
inline long MachineFetchAdd4_00759dc0(volatile void* location, long addend)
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
inline unsigned int LoadWithAcquire_00759dc0(const volatile unsigned int& location)
{
    unsigned int value = location;
    _ReadWriteBarrier();
    return value;
}

// src: GUESS (confidence: low)
struct QueueRep_00759dc0
{
    char m_pad00[0x108];                  // src: GUESS (confidence: low)
    volatile long n_invalid_entries;      // src: GUESS (confidence: low)
};

// src: LIB [0x00759dc0]
void __stdcall SpinWaitUntilMyTurn_00759dc0(const volatile unsigned int& counter, unsigned int k, QueueRep_00759dc0& rb)
{
    AtomicBackoff_00759dc0 backoff;
    do
    {
        backoff.pause();
        if (LoadWithAcquire_00759dc0(counter) & 1)
            MachineFetchAdd4_00759dc0(&rb.n_invalid_entries, 1);
    } while (LoadWithAcquire_00759dc0(counter) != k);
}
