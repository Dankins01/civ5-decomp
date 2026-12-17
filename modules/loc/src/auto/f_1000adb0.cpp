// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000adb0]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

String StringDictionary::Lookup(const char* szKey, unsigned int uiKeyLength) const {
    return LookupLanguage(szKey, uiKeyLength, m_uiCurrentLanguageIndex);
}
}  // namespace Localization
