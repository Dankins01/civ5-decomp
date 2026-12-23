#include "PluralRules.h"

// src: EXE 0x1009e1010
unsigned int Localization::PluralRule14::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    int remainder = count % 100;
    if (count == 0 || remainder <= 10)
        return 2;
    return remainder >= 11 && remainder <= 19 ? 3 : 4;
}
