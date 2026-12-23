#include "CvDllDlcPackageInfoList.h"

// src: EXE 0x10057e0f0
bool CvDllDlcPackageInfoList::MoveNext()
{
    if (m_iIndex == -1)
    {
        if (m_packageIDs.empty())
            return false;
        m_iIndex = 0;
        return true;
    }

    const auto count = m_packageIDs.size();
    if (static_cast<std::size_t>(m_iIndex) < count)
        m_iIndex = static_cast<int>(m_iIndex + 1u);
    return static_cast<std::size_t>(m_iIndex) < count;
}
