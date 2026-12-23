// c5d-cflags: -/EHsc
// TempHeap::Startup: under the heap's write lock, uses the given block, or allocates one (4 KB
// aligned) that the heap then owns. Returns the capacity, or 0 when nothing could be allocated.

#include <malloc.h>

typedef long LONG;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned long DWORD;

// src: EXE
extern "C" void* FSBAAllocate(unsigned int uiSize);

// FireWorks' aligned malloc (inlined here): the small-object allocator first, then the CRT.
// src: GUESS (confidence: low)
inline void* FireMallocAligned_004769d0(size_t uiSize, size_t uiAlign)
{
    void* p = FSBAAllocate((uiSize + uiAlign - 1) & ~(uiAlign - 1));
    if (!p)
        p = _aligned_malloc(uiSize, uiAlign);
    return p;
}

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

    // src: SDK (FTempHeap.h) [0x004769d0]
    uint Startup(const uint uiNumBytes, byte* pMemBlock);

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

uint TempHeap::Startup(const uint uiNumBytes, byte* pMemBlock)
{
    HeapLock::WriteLock_Infinite kLock(m_Lock.Acquire());
    if (pMemBlock)
    {
        m_pMemHead = pMemBlock;
    }
    else
    {
        m_pMemHead = (byte*)FireMallocAligned_004769d0(uiNumBytes, 0x1000);
        if (!m_pMemHead)
            return 0;
        m_dwFlags |= eOwnsMemory;
    }
    m_uiCapacity = uiNumBytes;
    return uiNumBytes;
}
