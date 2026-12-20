#include "ScrollRange_0086c5e0.h"

// src: GUESS (confidence: low) [0x0086c620]
bool ScrollRange_0086c5e0::IsWithinLimitY() const
{
    if (m_uiPosY + m_uiOffsetY < (m_bUseSharedLimit ? m_uiSharedLimit : m_uiLimitY))
        return true;
    return false;
}
