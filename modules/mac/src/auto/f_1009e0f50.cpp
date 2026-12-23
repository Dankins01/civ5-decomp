#include "PluralRules.h"

// src: EXE 0x1009e0f50
unsigned int Localization::PluralRule12::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    if (count == 2)
        return 2;
    if (count >= 3 && count <= 6)
        return 3;
    return count >= 7 && count <= 10 ? 4 : 5;
}
