// c5d-cflags: +/Oy-
// c5d-review: inline asm; Threading Building Blocks' own __TBB_machine_pause is written this way
// Threading Building Blocks' 64-bit store for 32-bit x86: retry a compare-and-swap, backing off.
#include <windows.h>

// src: GUESS (confidence: high) [0x0080e8c0]
__int64 AtomicCompareExchange64_0080e8c0(volatile __int64* dest, __int64 exchange, __int64 comparand);

// src: LIB (Threading Building Blocks; its own source is inline assembly here)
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
class atomic_backoff
{
public:
    // src: LIB
    atomic_backoff() : count(1) {}
    // src: LIB
    void pause()
    {
        if (count <= 16)
        {
            __TBB_machine_pause(count);
            count *= 2;
        }
        else
            SwitchToThread();
    }

private:
    int count;
};

// src: LIB [0x004068b0]
void __TBB_machine_store8_slow(volatile __int64* ptr, __int64 value)
{
    atomic_backoff b;
    for (;;)
    {
        __int64 result = *(__int64*)ptr;
        if (AtomicCompareExchange64_0080e8c0(ptr, value, result) == result)
            break;
        b.pause();
    }
}
