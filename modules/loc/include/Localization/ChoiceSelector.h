// Choice selectors for the "key?value;key?value" conditional transforms.
#pragma once
#include "Localization/ParameterArgument.h"
#include <string>
#include <vector>

namespace Localization {

// Picks one "a;b;c" choice of a format for a parameter.
// src: GUESS (confidence: low) [0x100892e4]
class ChoiceSelector {
public:
    ChoiceSelector(const char* szText, unsigned int uiLength, const ParameterArgument& kArg,
                   const std::vector<ParameterArgument>& kArgs)
        : m_szText(szText), m_uiLength(uiLength), m_pkArg(&kArg), m_pkArgs(&kArgs) {}
    virtual ~ChoiceSelector() {}
    virtual bool Matches(const char* szKey, unsigned int uiLength) const = 0;

    // src: GUESS (confidence: low)
    const char* m_szText;                            // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;                         // +0x08
    // src: GUESS (confidence: low)
    const ParameterArgument* m_pkArg;                // +0x0c
    // src: GUESS (confidence: low)
    const std::vector<ParameterArgument>* m_pkArgs;  // +0x10
    char m_pad14[0x20];                              // +0x14
};

// src: GUESS (confidence: low) [0x100892fc]
class GenderChoiceSelector : public ChoiceSelector {
public:
    GenderChoiceSelector(const char* szText, unsigned int uiLength, const ParameterArgument& kArg,
                         const std::vector<ParameterArgument>& kArgs)
        : ChoiceSelector(szText, uiLength, kArg, kArgs) {}
    virtual bool Matches(const char* szKey, unsigned int uiLength) const;
};

// Appends the value of the first choice whose key the selector matches ("other"
// matches always).
// src: GUESS (confidence: low) [0x10001040]
bool __stdcall ChoiceFormat(const ChoiceSelector& kSelector, std::string& strOut);

}  // namespace Localization
