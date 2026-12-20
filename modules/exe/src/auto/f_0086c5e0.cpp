#include "ScrollRange_0086c5e0.h"

// src: GUESS (confidence: low) [0x0086c5e0]
bool ScrollRange_0086c5e0::IsWithinLimitX() const
{
    if (m_uiPosX + m_uiOffsetX < (m_bUseSharedLimit ? m_uiSharedLimit : m_uiLimitX))
        return true;
    return false;
}
