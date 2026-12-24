#include "ModType.h"

// src: EXE 0x100a231a0
ModType::FieldType ModType::GetFieldType(unsigned int index) const
{
    if (index >= fieldCount_)
        return TYPE_INVALID;

    unsigned int type = fields_[index].dwFieldType;
    return type < TYPE_ENUM ? static_cast<FieldType>(type) : TYPE_ENUM;
}
