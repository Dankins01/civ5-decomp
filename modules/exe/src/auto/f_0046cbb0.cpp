// FFileIO::Allocator::Delete: hands a file buffer back. The allocator's own inline buffer needs
// nothing; the shared static buffer is marked free again; blocks inside the temp heap go back to
// it; anything else is freed.

#include <stdlib.h>

typedef unsigned char byte;

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: medium) [0x00829c50]
struct LockState_00829c50
{
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(int active);
};

// The engine's temp heap; only the block range is needed here.
// src: SDK (FTempHeap.h)
class TempHeap
{
public:
    // src: SDK (FTempHeap.h)
    bool OwnsAllocation(const byte* pBytes) const
    {
        return m_pMemHead && pBytes >= m_pMemHead && m_pMemHead + m_uiCapacity > pBytes;
    }

    int m_ai00[4];
    // src: SDK (FTempHeap.h)
    byte* m_pMemHead;                   // +0x10
    // src: SDK (FTempHeap.h)
    volatile long m_uiCurrentOffset;    // +0x14
    // src: SDK (FTempHeap.h)
    unsigned int m_uiCapacity;          // +0x18
};

// src: EXE [0x06027810]
extern "C" TempHeap s_TempHeap;

// A buffer shared by file reads, and which buffer is free to hand out next.
// src: GUESS (confidence: low) [0x05f03120]
extern byte g_abSharedBuffer_05f03120[];
// src: GUESS (confidence: low) [0x00b41c9c]
extern byte* g_pFreeSharedBuffer_00b41c9c;

// src: SDK (FIFile.h)
class FIFile
{
public:
    // src: SDK (FIFile.h)
    class Allocator
    {
    public:
        // src: SDK (FIFile.h)
        virtual byte* Allocate(const unsigned int uiNumBytes) = 0;
        // src: SDK (FIFile.h)
        virtual void Delete(byte* pBuffer) = 0;
    };
};

// src: EXE (RTTI)
class FFileIO
{
public:
    // src: EXE (RTTI)
    class Allocator : public FIFile::Allocator
    {
    public:
        // src: SDK (FIFile.h)
        virtual byte* Allocate(const unsigned int uiNumBytes);
        // src: SDK (FIFile.h) [0x0046cbb0]
        virtual void Delete(byte* pBuffer);

        int m_ai04[3];
        // src: GUESS (confidence: low)
        byte m_abInline[4];     // +0x10
    };
};

void FFileIO::Allocator::Delete(byte* pBuffer)
{
    if (pBuffer == m_abInline)
        return;
    if (pBuffer == g_abSharedBuffer_05f03120)
    {
        g_pFreeSharedBuffer_00b41c9c = g_abSharedBuffer_05f03120;
        return;
    }
    if (s_TempHeap.OwnsAllocation(pBuffer))
    {
        reinterpret_cast<LockState_00829c50*>(&s_TempHeap)->Release((int)pBuffer);
        return;
    }
    if (!TryFreeSmallObject_0045dc20(pBuffer))
        free(pBuffer);
}
