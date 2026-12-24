#include <cstring>
#include "ModType.h"

// src: EXE 0x100a23220
float ModType::GetFieldDefaultAsFloat(unsigned int index) const
{
    float value = 0.0f;
    if (index < fieldCount_)
        std::memcpy(&value, &fields_[index].dwDefault, sizeof(value));
    return value;
}
