// Localization::ParameterTransforms: the "{n: transform ...}" handlers. Names and
// signatures come from the DLL's export table.
#pragma once
#include "LocalizationAPI.h"
#include "ParameterArgument.h"
#include <string>
#include <vector>

namespace Localization {

// src: EXE
class ParameterTransforms {
public:
    // src: EXE [0x10006340]
    CVLOCALIZATION_API bool ChoiceFormatGender(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
};

}  // namespace Localization
