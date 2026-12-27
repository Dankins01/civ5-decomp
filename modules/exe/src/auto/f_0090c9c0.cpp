// c5d-cflags: -/EHsc -/GL
// Granny's own allocator: takes a block from the process heap with room for a header, puts it on the list of blocks in
// use and returns an address in it with the alignment asked for.
#include <windows.h>

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);

// "..\\granny_memory.cpp", which the game holds several times.
// src: GUESS (confidence: medium) [0x00a0a744]
extern const char g_szFile_0090c9c0[];

// What stands in front of every block.
// src: GUESS (confidence: low)
struct Header_0090c9c0
{
    unsigned int m_uiMagic;
    int m_iSize;
    void* m_pvBlock;
    int m_iBlockSize;
    const char* m_szFile;
    int m_iLine;
    Header_0090c9c0* m_pkNext;
    Header_0090c9c0* m_pkPrevious;
};

// The list starts and ends at this one.
// src: GUESS (confidence: low) [0x00b44834]
extern Header_0090c9c0 g_kFirst_0090c9c0;
// src: GUESS (confidence: low) [0x060273a0]
extern long g_lLock_0090c9c0;

// src: GUESS (confidence: low) [0x0090c9c0]
void* Allocate_0090c9c0(const char* szFile, int iLine, int iAlignment, int iSize)
{
    int iBlockSize = iAlignment + iSize + 31;
    char* pcResult = 0;
    void* pvBlock = HeapAlloc(GetProcessHeap(), 0, iBlockSize);
    if (pvBlock != 0)
    {
        pcResult = (char*)pvBlock + sizeof(Header_0090c9c0);
        int iOver = (int)pcResult % iAlignment;
        if (iOver < 0)
            iOver += iAlignment;
        if (iOver != 0)
            pcResult += iAlignment - iOver;
        Header_0090c9c0* pkHeader = (Header_0090c9c0*)pcResult - 1;
        pkHeader->m_uiMagic = 0xca5eca5e;
        pkHeader->m_pvBlock = pvBlock;
        pkHeader->m_iBlockSize = iBlockSize;
        pkHeader->m_szFile = szFile;
        pkHeader->m_iLine = iLine;
        pkHeader->m_iSize = iSize;
        while (InterlockedCompareExchange(&g_lLock_0090c9c0, 1, 0) == 1)
        {
        }
        pkHeader->m_pkNext = g_kFirst_0090c9c0.m_pkNext;
        pkHeader->m_pkPrevious = &g_kFirst_0090c9c0;
        g_kFirst_0090c9c0.m_pkNext->m_pkPrevious = pkHeader;
        g_kFirst_0090c9c0.m_pkNext = pkHeader;
        g_lLock_0090c9c0 = 0;
    }
    else
    {
        Report_00915270(3, 48, g_szFile_0090c9c0, 141, "Unable to allocate %d bytes (%d requested by %s:%d).", iBlockSize, iSize, szFile, iLine);
    }
    return pcResult;
}
