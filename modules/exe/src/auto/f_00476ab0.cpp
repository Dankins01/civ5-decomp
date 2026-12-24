// FireWorks TempHeap::Allocate: hands out a 16-byte-rounded slice of the shared scratch heap by
// moving its offset forward with a compare-and-swap. Each live allocation holds one read count
// on the heap lock (taken by ReadLock_Infinite, dropped by DeAllocate); when the heap has no
// room the count is dropped here and 0 comes back, so the caller falls back to the main
// allocator.
extern "C" { // src: LIB [0x00939424]
__declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* plDest, long lExchange, long lComparand);
// src: LIB [0x009393dc]
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* plAddend);
}

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);

    // src: SDK
    class HeapLock
    {
    public:
        // src: SDK
        enum { eWriteShift = 16 };

        // src: SDK
        class ReadLock_Infinite
        {
        public:
            // src: SDK [0x004814d0]
            ReadLock_Infinite(volatile long& uiLockRef);
            // src: SDK
            volatile long& m_uiLock;
        };

        // src: SDK
        volatile long& Acquire() { return m_uiLock; }

        // src: SDK
        __declspec(align(16)) volatile long m_uiLock;
    };

protected:
    // src: SDK
    HeapLock m_Lock;
    // src: SDK
    unsigned char* m_pMemHead;
    // src: SDK
    volatile long m_uiCurrentOffset;
    // src: SDK
    unsigned int m_uiCapacity;
    // src: SDK
    unsigned long m_dwFlags;
};

// Waits while a writer holds the lock (the write bit sits above the reader count), then adds one
// reader.
TempHeap::HeapLock::ReadLock_Infinite::ReadLock_Infinite(volatile long& uiLockRef)
    : m_uiLock(uiLockRef)
{
    for (;;)
    {
        volatile unsigned long uiCurrent = uiLockRef;
        if (uiCurrent >= (1 << eWriteShift))
            continue;
        if (InterlockedCompareExchange(&uiLockRef, uiCurrent + 1, uiCurrent) == (long)uiCurrent)
            break;
    }
}

unsigned char* TempHeap::Allocate(const unsigned int uiBytes)
{
    const unsigned int uiSize = (uiBytes + 15) & ~15u;
    HeapLock::ReadLock_Infinite kLock(m_Lock.Acquire());
    volatile long lOffset;
    do
    {
        lOffset = m_uiCurrentOffset;
        if (lOffset + uiSize <= m_uiCapacity &&
            InterlockedCompareExchange(&m_uiCurrentOffset, lOffset + uiSize, lOffset) == lOffset)
            return m_pMemHead + lOffset;
    } while (lOffset + uiSize <= m_uiCapacity);

    InterlockedDecrement(&m_Lock.m_uiLock);
    return 0;
}
