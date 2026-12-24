#include "ModType.h"

// src: EXE 0x100a23270
const ModEnum* ModType::GetFieldEnumType(unsigned int index) const
{
    if (index >= fieldCount_)
        return nullptr;

    unsigned int type = fields_[index].dwFieldType;
    if (type >= TYPE_ENUM)
    {
        unsigned int enumIndex = type - TYPE_ENUM;
        if (enumIndex < enumCount_)
            return &enums_[enumIndex];
    }
    return nullptr;
}
