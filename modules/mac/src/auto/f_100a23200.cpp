#include "ModType.h"

// src: EXE 0x100a23200
int ModType::GetFieldDefaultAsInt(unsigned int index) const
{
    return index < fieldCount_ ? static_cast<int>(fields_[index].dwDefault) : 0;
}
