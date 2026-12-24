#include "ModType.h"

// src: EXE 0x100a23240
const char* ModType::GetFieldDefaultAsString(unsigned int index) const
{
    return index < fieldCount_ ? m_kStringBuffer.GetString(fields_[index].dwDefault) : gEmptyModString;
}
