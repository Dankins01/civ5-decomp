// FFileIO::Allocator::Allocate: gets a buffer for a file read. Up to 64 KB it is the allocator's own
// inline buffer; up to 1 MB the shared static buffer, when it is free (taken atomically); after
// that the temp heap, and the global allocator when the temp heap is full. Declarations as in
// f_0046cbb0.cpp.

#include <windows.h>

typedef unsigned char byte;

// The engine's temp heap; only its allocation is needed here.
// src: SDK (FTempHeap.h)
class TempHeap
{
public:
    // src: SDK (FTempHeap.h) [0x00476ab0]
    byte* Allocate(unsigned int uiNumBytes);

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
        // src: SDK (FIFile.h) [0x0046cb40]
        virtual byte* Allocate(const unsigned int uiNumBytes);
        // src: SDK (FIFile.h) [0x0046cbb0]
        virtual void Delete(byte* pBuffer);

        int m_ai04[3];
        // src: GUESS (confidence: low)
        byte m_abInline[4];     // +0x10
    };
};

// FireWorks' tracked global new (size, flags, file, line, pool, sub-ID).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iFlags, const char* pszFile, int iLine, int iPool, int iSubID);

byte* FFileIO::Allocator::Allocate(const unsigned int uiNumBytes)
{
    if (uiNumBytes <= 0x10000)
        return m_abInline;
    if (uiNumBytes <= 0x100000 &&
        (byte*)InterlockedCompareExchange((volatile LONG*)&g_pFreeSharedBuffer_00b41c9c, 0,
                                          (LONG)g_abSharedBuffer_05f03120) == g_abSharedBuffer_05f03120)
        return g_abSharedBuffer_05f03120;
    byte* pBuffer = s_TempHeap.Allocate(uiNumBytes);
    if (!pBuffer)
        pBuffer = (byte*)operator new(uiNumBytes, 1, "..\\FFileIO.cpp", 0x182, 8, 0);
    return pBuffer;
}
