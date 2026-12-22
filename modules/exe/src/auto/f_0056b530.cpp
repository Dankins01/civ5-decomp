// c5d-cflags: -/GL
// Hands out a memory block: small ones from the general allocator, larger ones from a pool of 600 KB slots guarded by
// a spin lock, and anything the pool can't take from the large-block path.
#include <windows.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);

// FPooledMemBlock.h's own path, passed for tracking.
// src: GUESS (confidence: low) [0x0095b908]
extern const char g_szFile_00883f60[];

// src: GUESS (confidence: low)
struct Slot_0056b530
{
    char m_acHeader[16];
    char m_acData[0x96000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SlotPool_0056b530
{
public:
    // src: GUESS (confidence: low) [0x0056ac50]
    unsigned int Alloc();
    // src: GUESS (confidence: low)
    __forceinline void* GetData(unsigned int uiSlot) { return m_pSlots[uiSlot].m_acData; }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // +0x04, src: GUESS (confidence: low)
    Slot_0056b530* m_pSlots;      // +0x08, src: GUESS (confidence: low)
    int m_0c;
    unsigned int m_uiMax;         // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SpinLock_0056b530
{
    // src: GUESS (confidence: low)
    __forceinline void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Unlock() { m_lLock = 0; }
    // c5d-review: volatile because the lock is polled and released across threads, as the Interlocked calls expect.
    volatile LONG m_lLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemoryPool_0056b530
{
public:
    // src: GUESS (confidence: low) [0x0056b3c0]
    void* AllocLarge(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0056b530]
    void* Alloc(unsigned int uiSize);
    char m_pad000[0x300];
    SlotPool_0056b530 m_kSlots;  // +0x300, src: GUESS (confidence: low)
    char m_pad314[0x6c];
    SpinLock_0056b530 m_kLock;   // +0x380, src: GUESS (confidence: low)
};

void* MemoryPool_0056b530::Alloc(unsigned int uiSize)
{
    if (uiSize < 0x718fc)
        return FireMallocAligned(uiSize, 16, g_szFile_00883f60, 0x35, 0x2e, 1);
    m_kLock.Lock();
    if (m_kSlots.m_uiMax > m_kSlots.m_uiSize && uiSize <= 0x96000)
    {
        unsigned int uiSlot = m_kSlots.Alloc();
        m_kLock.Unlock();
        return m_kSlots.GetData(uiSlot);
    }
    m_kLock.Unlock();
    return AllocLarge(uiSize);
}
