#include "PluralRules.h"

// src: EXE 0x1009e0ef0
unsigned int Localization::PluralRule11::GetPluralForm(int count) const
{
    int remainder = count % 10;
    if (remainder == 1)
        return 1;
    if (remainder != 2)
        return remainder == 3 || remainder == 4 ? 3 : 4;
    return 2;
}
