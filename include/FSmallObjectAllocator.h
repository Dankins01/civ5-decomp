// Firaxis small-block allocator ("FSBA"). Layout reconstructed from
// CivilizationV_DX11.exe; only the fields we have evidence for are named.
#pragma once
#include <windows.h>
#include <stdlib.h>

// src: GUESS (confidence: medium)
// The reserved address range the pools carve their pages from (FSmallObjectAllocator + 4).
class FSmallBlockRegion
{
public:
    // src: GUESS (confidence: medium) [0x00466ff0]
    char* AllocSlot(unsigned int uiBlockSize);
    // src: GUESS (confidence: medium) [0x00466ed0]
    void CommitSlot(char* pSlot);

    char*            m_pBase;               // +0x00
    unsigned short*  m_pSlotBlockSizes;     // +0x04  block size per slot, 0 = free
    unsigned int     m_uiUsedSlots;         // +0x08
    unsigned int     m_uiNextSlot;          // +0x0c
    unsigned int     m_uiFreeInitialPages;  // +0x10
    unsigned int     m_uiTopPage;           // +0x14
    unsigned short*  m_pPageSlots;          // +0x18  used slots per page
    unsigned int     m_uiCommittedPages;    // +0x1c
    DWORD            m_dwAllocFlags;        // +0x20
    CRITICAL_SECTION m_cs;                  // +0x24
    unsigned int     m_uiRegionSize;        // +0x3c
    unsigned int     m_uiInitialCommit;     // +0x40
    unsigned int     m_uiPageSize;          // +0x44
    unsigned int     m_uiSlotSize;          // +0x48
    char             _unk04c[0x55 - 0x4c];
    bool             m_bNoPageReuse;        // +0x55
    char             _unk056[0x5c - 0x56];
    unsigned int     m_uiNumSlots;          // +0x5c
    unsigned int     m_uiSlotsPerPage;      // +0x60
    char             _unk064[0x68 - 0x64];
    unsigned int     m_uiSearchStartPage;   // +0x68
    int              m_iSlotShift;          // +0x6c
    int              m_iPageShift;          // +0x70
};

// One fixed-size block pool; FSmallObjectAllocator owns an array of these.
class FSmallBlockAllocator
{
public:
    // src: GUESS (confidence: medium)
    struct Page
    {
        char*          pMem;
        unsigned short usFreeHead;          // index of the first free block
        unsigned short usFreeCount;
    };

    void* Allocate();                       // 0x004671a0 (this in EAX under LTCG)
    // src: GUESS (confidence: medium) [0x00467140]
    void AddPage(const Page& page);

    inline void ReservePages(unsigned int uiCount)
    {
        if (uiCount > m_uiPageCapacity)
        {
            size_t uiBytes = uiCount * sizeof(Page);
            m_pPages = (Page*)(!m_pPages ? malloc(uiBytes) : realloc(m_pPages, uiBytes));
            m_uiPageCapacity = uiCount;
        }
    }

    unsigned int       m_uiBlockSize;       // +0x00
    unsigned short     m_usBlocksPerPage;   // +0x04
    Page*              m_pPages;            // +0x08
    unsigned int       m_uiNumPages;        // +0x0c
    unsigned int       m_uiPageCapacity;    // +0x10
    Page*              m_pCurrent;          // +0x14
    Page*              m_pFirstPage;        // +0x18
    Page*              m_pPending;          // +0x1c
    FSmallBlockRegion* m_pRegion;           // +0x20
    CRITICAL_SECTION   m_cs;                // +0x24
    char               _unk03c[0x40 - 0x3c];
};

class FSmallObjectAllocator
{
public:
    // 0x0081c2a0. Internal; under LTCG it receives `this` in EDI and `p` in EAX.
    // If p lies in the small-block region, stores its size-table entry and returns true.
    bool IsSmallBlock(const void* p, unsigned int* pSize);

    // 0x0081c360. NULL if no pool handles this size.
    FSmallBlockAllocator* GetAllocatorForSize(unsigned int uiSize);

    // 0x0081c250. Caller must have checked GetAllocatorForSize first.
    void* Allocate(unsigned int uiSize);

    // Inline version of GetAllocatorForSize (FSBAHasAllocatorForSize inlines it).
    inline FSmallBlockAllocator* FindAllocatorForSize(unsigned int uiSize)
    {
        unsigned int uiIndex = AlignSize(uiSize) / m_uiGranularity - 1;
        if (uiIndex < m_uiNumAllocators)
            return &m_pAllocators[uiIndex];
        return NULL;
    }

    // Round up to the pool granularity (minimum 2 bytes).
    inline unsigned int AlignSize(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        unsigned int uiMask = m_uiGranularity - 1;
        if (uiSize & uiMask)
            uiSize = (uiSize & ~uiMask) + m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        return uiSize;
    }

    FSmallBlockAllocator* m_pAllocators;    // +0x00  m_uiNumAllocators pools, 0x40 bytes each
    char*            m_pRegionBase;         // +0x04
    unsigned short*  m_pSizeTable;          // +0x08  one entry per (1 << m_iBlockShift) bytes
    char             _unk00c[0x28 - 0x0c];
    CRITICAL_SECTION m_cs;                  // +0x28
    unsigned int     m_uiRegionSize;        // +0x40
    char             _unk044[0x70 - 0x44];
    int              m_iBlockShift;         // +0x70
    char             _unk074[0x8c - 0x74];
    unsigned int     m_uiMaxAllocatorSize;  // +0x8c  (FSBAGetMaxAllocatorSize)
    unsigned int     m_uiGranularity;       // +0x90  power of two
    char             _unk094[0xb4 - 0x94];
    unsigned int     m_uiNumAllocators;     // +0xb4
    bool             m_bDisabled;           // +0xb8  (FSBADisable / FSBAIsDisabled)
};

// 0x00813750. Called as GetSmallObjectAllocator(1); the argument is most
// likely "create if missing". int vs bool is not yet confirmed.
extern "C" FSmallObjectAllocator* GetSmallObjectAllocator(int bCreate);
