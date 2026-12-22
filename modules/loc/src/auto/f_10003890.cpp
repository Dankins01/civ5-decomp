// c5d-cflags: -/EHsc
// Formats a number argument with the current language's transforms. The transforms class is a
// stand-in: the exported FormatNumber's full decorated name is too long for the build's linker stubs.

// src: GUESS (confidence: low)
class Transforms_10003890
{
public:
    // ParameterTransforms::FormatNumber(argument, all arguments, format, result).
    // src: GUESS (confidence: low) [0x10005930]
    bool FormatNumber(const void* pArg, const void* pArgs, const void* pFormat, void* pResult) const;

    char m_pad00[0x1a8];
};

// src: GUESS (confidence: low)
struct Language_10003890
{
    char m_pad00[0x30];
    Transforms_10003890 m_kTransforms;  // +0x30, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x100c5148]
extern int g_iCurrentLanguage_10003890;
// src: GUESS (confidence: low) [0x100c5ba4]
extern Language_10003890* g_pLanguages_10003890;

// src: GUESS (confidence: low)
inline const Language_10003890& GetCurrentLanguage_10003890()
{
    return g_pLanguages_10003890[g_iCurrentLanguage_10003890];
}

// src: GUESS (confidence: low) [0x10003890]
bool FormatNumber_10003890(const void* pArg, const void* pArgs, const void* pFormat, void* pResult)
{
    const Language_10003890* pLanguage = &GetCurrentLanguage_10003890();
    return pLanguage->m_kTransforms.FormatNumber(pArg, pArgs, pFormat, pResult);
}
