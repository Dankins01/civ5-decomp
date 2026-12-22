// c5d-review: inline asm; TBB 2.x's ia32 Windows __TBB_machine_cmpswp4 is written that way in TBB
// itself.
// TBB: takes an arena out of use and closes its connection to the server of its workers.

// src: LIB (TBB __TBB_machine_cmpswp4)
inline int MachineCompareSwap4_004035a0(volatile void* ptr, int value, int comparand)
{
    int result;
    volatile int* p = (int*)ptr;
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

// src: LIB (TBB atomic_impl::compare_and_swap)
inline unsigned int CompareAndSwap_004035a0(unsigned int& location, unsigned int value, unsigned int comparand)
{
    union Converter
    {
        unsigned int value;
        int bits;
    };
    Converter u, w;
    u.value = value;
    w.value = comparand;
    return MachineCompareSwap4_004035a0(&location, u.bits, w.bits);
}

// src: GUESS (confidence: low)
class RmlServer_004035a0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void RequestCloseConnection();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void AdjustJobCountEstimate(int iDelta);
};

// What TBB keeps in front of an arena.
// src: LIB (TBB ArenaPrefix)
struct ArenaPrefix_004035a0
{
    int m_ai00[4];                       // src: GUESS (confidence: low)
    unsigned int number_of_workers;      // src: GUESS (confidence: low)
    RmlServer_004035a0* server;          // src: GUESS (confidence: low)
    int m_ai18[3];                       // src: GUESS (confidence: low)
    unsigned int pool_state;             // src: GUESS (confidence: low)
    int m_ai28[22];                      // src: GUESS (confidence: low)
};

// src: LIB (TBB Arena)
struct Arena_004035a0
{
    ArenaPrefix_004035a0& prefix() { return ((ArenaPrefix_004035a0*)this)[-1]; }
};

// src: GUESS (confidence: low)
enum { SNAPSHOT_EMPTY = 0, SNAPSHOT_FULL = -1, SNAPSHOT_SERVER_GOING_AWAY = -2 };

// src: GUESS (confidence: low) [0x004035a0]
void __stdcall CloseArena_004035a0(Arena_004035a0* pArena)
{
    for (;;)
    {
        unsigned int snapshot = pArena->prefix().pool_state;
        if (snapshot == (unsigned int)SNAPSHOT_SERVER_GOING_AWAY)
            break;
        if (CompareAndSwap_004035a0(pArena->prefix().pool_state, SNAPSHOT_SERVER_GOING_AWAY, snapshot) == snapshot)
        {
            if (snapshot != SNAPSHOT_EMPTY)
                pArena->prefix().server->AdjustJobCountEstimate(-int(pArena->prefix().number_of_workers));
            break;
        }
    }
    pArena->prefix().server->RequestCloseConnection();
}
