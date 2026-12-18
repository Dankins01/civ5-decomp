#include "FSmallObjectAllocator.h"

// Takes the next free slot for a pool page and moves the cursor to the next free one.
char* FSmallBlockRegion::AllocSlot(unsigned int uiBlockSize)
{
    EnterCriticalSection(&m_cs);
    char* pSlot = NULL;
    if (m_uiUsedSlots < m_uiNumSlots)
    {
        pSlot = m_pBase + m_uiNextSlot * m_uiSlotSize;
        CommitSlot(pSlot);
        m_pSlotBlockSizes[m_uiNextSlot] = (unsigned short)uiBlockSize;
        ++m_uiUsedSlots;

        unsigned int uiSlot;
        if (!m_bNoPageReuse && m_uiFreeInitialPages == 0)
        {
            unsigned int uiPage = m_uiSearchStartPage;
            while ((m_pPageSlots[uiPage] == 0 || m_pPageSlots[uiPage] == m_uiSlotsPerPage)
                   && uiPage < m_uiTopPage)
                ++uiPage;
            if (uiPage == m_uiTopPage && m_pPageSlots[uiPage] == m_uiSlotsPerPage)
                ++uiPage;
            uiSlot = m_uiSlotsPerPage * uiPage;
        }
        else
        {
            uiSlot = m_uiNextSlot + 1;
            unsigned int uiPage = uiSlot / m_uiSlotsPerPage;
            if (m_pPageSlots[uiPage] >= m_uiSlotsPerPage)
            {
                do
                    ++uiPage;
                while (m_pPageSlots[uiPage] >= m_uiSlotsPerPage);
                uiSlot = m_uiSlotsPerPage * uiPage;
            }
        }
        while (m_pSlotBlockSizes[uiSlot] != 0)
            ++uiSlot;
        m_uiNextSlot = uiSlot;
    }
    LeaveCriticalSection(&m_cs);
    return pSlot;
}
