// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000add0]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

bool StringDictionary::TryLookup(const char* szKey, unsigned int uiKeyLength, String& kResult) const {
    return TryLookupLanguage(szKey, uiKeyLength, m_uiCurrentLanguageIndex, kResult);
}
}  // namespace Localization
