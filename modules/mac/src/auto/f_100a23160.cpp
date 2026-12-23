#include "ModType.h"

// src: EXE 0x100a23160
const char* ModType::GetFieldName(unsigned int index) const
{
    return index < fieldCount_ ? m_kStringBuffer.GetString(fields_[index].dwFieldName) : nullptr;
}
