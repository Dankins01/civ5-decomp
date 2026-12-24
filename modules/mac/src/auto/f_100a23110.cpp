#include "ModEnum.h"

// src: EXE 0x100a23110
const char* ModEnum::GetMember(unsigned int index) const
{
    if (index >= memberCount_ || !m_pkStringBuffer)
        return nullptr;

    return m_pkStringBuffer->GetString(members_[index]);
}
