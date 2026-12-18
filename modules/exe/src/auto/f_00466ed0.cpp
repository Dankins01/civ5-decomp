#include "FSmallObjectAllocator.h"

// Commits the page holding a new slot if it isn't yet, and counts the slot on that page.
void FSmallBlockRegion::CommitSlot(char* pSlot)
{
    unsigned int uiPage = (pSlot - m_pBase) >> m_iPageShift;
    if (m_pPageSlots[uiPage] == 0 && uiPage >= m_uiInitialCommit / m_uiPageSize)
    {
        VirtualAlloc(m_pBase + m_uiPageSize * uiPage, m_uiPageSize,
                     m_dwAllocFlags | MEM_COMMIT, PAGE_READWRITE);
        ++m_uiCommittedPages;
    }
    ++m_pPageSlots[uiPage];
    if (!m_bNoPageReuse)
    {
        if (uiPage < m_uiInitialCommit / m_uiPageSize && m_pPageSlots[uiPage] == m_uiSlotsPerPage)
            --m_uiFreeInitialPages;
        m_uiTopPage = m_uiTopPage > uiPage ? m_uiTopPage : uiPage;
    }
}
