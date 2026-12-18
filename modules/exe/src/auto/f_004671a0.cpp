#include "FSmallObjectAllocator.h"

// Hands out one block, adding a fresh page from the region when every page is full.
void* FSmallBlockAllocator::Allocate()
{
    EnterCriticalSection(&m_cs);
    if (m_pCurrent && m_pCurrent->usFreeCount == 0)
        m_pCurrent = NULL;
    if (m_pPending)
    {
        m_pCurrent = m_pPending;
        m_pPending = NULL;
    }
    if (!m_pCurrent)
    {
        for (unsigned int i = 0; i < m_uiNumPages; ++i)
        {
            if (m_pPages[i].usFreeCount != 0)
            {
                m_pCurrent = &m_pPages[i];
                break;
            }
        }
        if (!m_pCurrent)
        {
            unsigned int uiSize = m_uiBlockSize;
            unsigned short usCount = m_usBlocksPerPage;
            Page page;
            page.pMem = m_pRegion->AllocSlot(uiSize);
            if (!page.pMem)
            {
                LeaveCriticalSection(&m_cs);
                return NULL;
            }
            page.usFreeHead = 0;
            page.usFreeCount = usCount;
            char* p = page.pMem;
            for (unsigned short i = 0; i != usCount; p += uiSize)
                *(unsigned short*)p = ++i;
            ReservePages(m_uiNumPages + 1);
            AddPage(page);
            m_pCurrent = &m_pPages[m_uiNumPages - 1];
            m_pFirstPage = m_pPages;
        }
    }
    void* pResult;
    Page* pPage = m_pCurrent;
    if (pPage->usFreeCount == 0)
        pResult = NULL;
    else
    {
        char* pBlock = pPage->pMem + pPage->usFreeHead * m_uiBlockSize;
        pPage->usFreeHead = *(unsigned short*)pBlock;
        --pPage->usFreeCount;
        pResult = pBlock;
    }
    LeaveCriticalSection(&m_cs);
    return pResult;
}
