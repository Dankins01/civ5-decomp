#include "PluralRules.h"

// src: EXE 0x1009e0d50
unsigned int Localization::PluralRule6::GetPluralForm(int count) const
{
    if (count == 1)
        return 1;
    if (count == 0 || count % 100 <= 19)
        return 2;
    return 3;
}
