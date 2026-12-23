// c5d-cflags: -/EHsc
// TempHeap::Shutdown: under the heap's write lock, frees the memory if the heap owns it and
// clears the heap.

#include <malloc.h>

typedef long LONG;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned long DWORD;

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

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

    // src: SDK (FTempHeap.h) [0x00476a60]
    void Shutdown();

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

void TempHeap::Shutdown()
{
    HeapLock::WriteLock_Infinite kLock(m_Lock.Acquire());
    if (m_dwFlags & eOwnsMemory)
    {
        byte* p = m_pMemHead;
        if (!TryFreeSmallObject_0045dc20(p))
            _aligned_free(p);
    }
    m_pMemHead = 0;
    m_uiCurrentOffset = 0;
    m_uiCapacity = 0;
    m_dwFlags = 0;
}
