#include "PluralRules.h"

// src: EXE 0x1009e0fa0
unsigned int Localization::PluralRule13::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    if (count == 2)
        return 2;
    int remainder = count % 100;
    if (remainder >= 3 && remainder <= 10)
        return 3;
    if (remainder > 10)
        return 4;
    return count == 0 ? 6 : 5;
}
