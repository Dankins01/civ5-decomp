// Hands out a memory block: small ones from the general allocator, larger ones from a pool of
// 24 KB slots guarded by a spin lock, and anything the pool can't take from the large-block path.
#include <windows.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FPooledMemBlock.h's own path, passed for tracking.
// src: GUESS (confidence: low) [0x0095b908]
extern const char g_szFile_00883f60[];

// src: GUESS (confidence: low)
struct Slot_00883f60
{
    char m_aHeader[16];
    char m_aData[0x6000];  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class SlotPool_00883f60
{
public:
    // src: GUESS (confidence: low) [0x008831c0]
    unsigned int Alloc();
    // src: GUESS (confidence: low)
    void* GetData(unsigned int uiSlot) { return m_pSlots[uiSlot].m_aData; }

    unsigned int m_uiFirstEmpty;
    unsigned int m_uiSize;    // +0x04, src: GUESS (confidence: medium)
    Slot_00883f60* m_pSlots;  // +0x08, src: GUESS (confidence: medium)
    int m_0c;
    unsigned int m_uiMax;     // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct SpinLock_00883f60
{
    // src: GUESS (confidence: low)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_iLock, 1, 0) != 0)
        {
        }
    }
    // src: GUESS (confidence: low)
    void Unlock() { m_iLock = 0; }

    // c5d-review: volatile because the lock is polled and released across threads, as the Interlocked calls expect.
    volatile LONG m_iLock;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
class MemoryPool_00883f60
{
public:
    // src: GUESS (confidence: low) [0x00883d40]
    void* AllocLarge(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00883f60]
    void* Alloc(unsigned int uiSize);

    char m_pad000[0x500];
    SlotPool_00883f60 m_kSlots;  // +0x500
    char m_pad514[0x6c];
    SpinLock_00883f60 m_kLock;   // +0x580, src: GUESS (confidence: high)
};

void* MemoryPool_00883f60::Alloc(unsigned int uiSize)
{
    if (uiSize < 0x3000)
        return FireMallocAligned(uiSize, 16, g_szFile_00883f60, 0x35, 12, 0);
    m_kLock.Lock();
    if (m_kSlots.m_uiMax > m_kSlots.m_uiSize && uiSize <= 0x6000)
    {
        unsigned int uiSlot = m_kSlots.Alloc();
        m_kLock.Unlock();
        return m_kSlots.GetData(uiSlot);
    }
    m_kLock.Unlock();
    return AllocLarge(uiSize);
}
