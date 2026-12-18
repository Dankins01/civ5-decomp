#include "FSmallObjectAllocator.h"

void FSmallBlockAllocator::AddPage(const Page& page)
{
    unsigned int uiIndex = m_uiNumPages;
    ReservePages(uiIndex + 1);
    m_pPages[uiIndex] = page;
    ++m_uiNumPages;
}
