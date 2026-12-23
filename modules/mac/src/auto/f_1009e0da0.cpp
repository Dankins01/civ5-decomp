#include "PluralRules.h"

// src: EXE 0x1009e0da0
unsigned int Localization::PluralRule7::GetPluralForm(int count) const
{
    int remainder = count % 10;
    if (remainder == 1)
        return 1;
    return remainder == 0 ? 2 : 3;
}
