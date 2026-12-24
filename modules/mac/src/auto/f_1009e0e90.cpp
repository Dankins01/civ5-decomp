#include "PluralRules.h"

// src: EXE 0x1009e0e90
unsigned int Localization::PluralRule10::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    int remainder = count % 10;
    if (remainder < 2 || remainder > 4 || (count >= 12 && count <= 14))
        return 3;
    return 2;
}
