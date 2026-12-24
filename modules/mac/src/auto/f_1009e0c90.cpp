#include "PluralRules.h"

// src: EXE 0x1009e0c90
unsigned int Localization::PluralRule3::GetPluralForm(int count) const
{
    return count == 0 || count == 1 ? 1 : 2;
}
