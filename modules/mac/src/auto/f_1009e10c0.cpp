#include "PluralRules.h"

// src: EXE 0x1009e10c0
unsigned int Localization::PluralRule16::GetPluralForm(int count) const
{
    return count % 10 == 1 && count != 11 ? 1 : 2;
}
