// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// src: EXE [0x1000ecb0]
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/StringDictionary.h"

namespace Localization {

// src: GUESS (confidence: high)
extern StringDictionary* g_pkStringDictionary_100c5144;

String Lookup(const char* szKey) {
    return g_pkStringDictionary_100c5144->Lookup(szKey);
}
}  // namespace Localization
