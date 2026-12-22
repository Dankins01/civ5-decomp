// c5d-review: the two atomics are inline asm, as the threading library's own x86 machine layer
// wrote them (its stack traffic is what the original shows); intrinsics give different code.
// Releases a held reader/writer spin lock: a writer clears the writer bits, a reader drops its
// count.

// src: LIB
inline void AtomicAnd_00469670(volatile void* pOperand, int iMask)
{
    __asm
    {
        mov eax, iMask
        mov edx, pOperand
        lock and [edx], eax
    }
}

// src: LIB
inline int FetchAndAdd_00469670(volatile void* pOperand, int iAddend)
{
    int iResult;
    volatile int* p = (volatile int*)pOperand;
    __asm
    {
        mov edx, p
        mov eax, iAddend
        lock xadd [edx], eax
        mov iResult, eax
    }
    return iResult;
}

// src: LIB
struct SpinRWMutex_00469670
{
    // src: LIB
    volatile int m_iState;
};

// src: LIB
struct ScopedLock_00469670
{
    // src: LIB
    void Release()
    {
        SpinRWMutex_00469670* pMutex = m_pMutex;
        m_pMutex = 0;
        if (m_bIsWriter)
            AtomicAnd_00469670(&pMutex->m_iState, ~3);
        else
            FetchAndAdd_00469670(&pMutex->m_iState, -4);
    }

    // src: LIB
    SpinRWMutex_00469670* m_pMutex;
    // src: LIB
    bool m_bIsWriter;
};

// src: GUESS (confidence: low)
class LockHolder_00469670
{
public:
    // src: GUESS (confidence: low) [0x00469670]
    void Unlock();

    // src: GUESS (confidence: low)
    int m_bHeld;
    // src: GUESS (confidence: low)
    ScopedLock_00469670 m_kLock;  // +0x04
};

void LockHolder_00469670::Unlock()
{
    if (m_bHeld)
    {
        m_kLock.Release();
        m_bHeld = 0;
    }
}