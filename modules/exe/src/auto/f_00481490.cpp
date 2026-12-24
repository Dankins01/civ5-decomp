// TempHeap::HeapLock::WriteLock_Infinite: taking the heap's write lock spins until no reader or
// writer holds it, then sets the writer bit (bit 16). The linker folded FAtomic.h's
// ReadWriteLock::WriteLock_Infinite, which has the same body, into this one.

typedef long LONG;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned long DWORD;
// src: LIB
extern "C" __declspec(dllimport) LONG __stdcall InterlockedCompareExchange(volatile LONG* pDest, LONG lExchange,
    LONG lComparand);

// FireWorks' temporary heap (FTempHeap.h); declared here with only what this file needs.
// src: SDK (FTempHeap.h)
class TempHeap
{
public:
    // src: SDK (FTempHeap.h)
    enum eFlags
    {
        eOwnsMemory = 0x00000001
    };

    // src: SDK (FTempHeap.h)
    class HeapLock
    {
    public:
        // src: SDK (FTempHeap.h)
        enum { eWriteShift = 16 };

        // src: SDK (FTempHeap.h)
        class WriteLock_Infinite
        {
        public:
            // src: SDK (FTempHeap.h) [0x00481490]
            WriteLock_Infinite(volatile LONG& uiLockRef);
            // One writer at a time, so releasing needn't be atomic.
            // src: SDK (FTempHeap.h)
            ~WriteLock_Infinite() { m_uiLock = 0; }

            // src: SDK (FTempHeap.h)
            volatile LONG& m_uiLock;
        };

        // src: SDK (FTempHeap.h)
        volatile LONG& Acquire() { return m_uiLock; }

        // src: SDK (FTempHeap.h)
        __declspec(align(16)) volatile LONG m_uiLock;
    };

    // src: SDK (FTempHeap.h)
    HeapLock m_Lock;                    // +0x00
    // src: SDK (FTempHeap.h)
    byte* m_pMemHead;                   // +0x10
    // src: SDK (FTempHeap.h)
    volatile LONG m_uiCurrentOffset;    // +0x14
    // src: SDK (FTempHeap.h)
    uint m_uiCapacity;                  // +0x18
    // src: SDK (FTempHeap.h)
    DWORD m_dwFlags;                    // +0x1c
};

TempHeap::HeapLock::WriteLock_Infinite::WriteLock_Infinite(volatile LONG& uiLockRef) : m_uiLock(uiLockRef)
{
    while (1)
    {
        volatile unsigned int uiLock = uiLockRef;
        if (uiLock == 0
            && (unsigned int)InterlockedCompareExchange(&uiLockRef, uiLock + (1 << eWriteShift), uiLock) == uiLock)
            return;
    }
}
