#include "ModType.h"

// src: EXE 0x100a231d0
bool ModType::GetFieldDefaultAsBool(unsigned int index) const
{
    return index < fieldCount_ && fields_[index].dwDefault != 0;
}
