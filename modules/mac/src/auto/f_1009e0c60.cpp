#include "PluralRules.h"

// src: EXE 0x1009e0c60
unsigned int Localization::PluralRule2::GetPluralForm(int count) const
{
    return count == 1 ? 1 : 2;
}
