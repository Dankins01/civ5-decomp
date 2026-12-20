// c5d-cflags: -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"

namespace Localization {

// src: EXE [0x10009ec0]
bool String::PushArgument(double value) {
    m_arguments.push_back(ParameterArgument(value));
    return true;
}

}  // namespace Localization
