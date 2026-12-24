#include "PluralRules.h"

// src: EXE 0x1009e0e60
unsigned int Localization::PluralRule9::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    return count >= 2 && count <= 4 ? 2 : 3;
}
