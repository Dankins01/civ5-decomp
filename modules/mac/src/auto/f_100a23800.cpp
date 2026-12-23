#include "ModDataEntry.h"

// src: EXE 0x100a23800
const char* ModDataEntry::GetFieldAsString(unsigned int index) const
{
    return m_kModType.m_kStringBuffer.GetString(m_aFields[index]);
}
