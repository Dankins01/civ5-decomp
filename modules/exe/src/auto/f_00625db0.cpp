// Checks the "$(...)" macros in an asset path. Every macro must be one of $(TERRAIN),
// $(WEAPON), $(MATERIAL) or $(BASETERRAIN); for each one found, its bit is set in *puiFound.
// Returns false for an unknown macro or a "$" with no closing ")".
// Its callers call it on the global object at 0x02bf5140, which it doesn't otherwise use.
#include <string.h>

// FindFirstOf_0045f870 (matched): index of the first character at or after iStart that is
// in szChars, or -1.
int FindFirstOf_0045f870(const char* szText, const char* szChars, int iStart);

// The macro names, in bit order.
// src: GUESS (confidence: medium) [0x00a342a4]
extern "C" const char* g_aszPathMacros_00625db0[4];

static const char s_szMacroStart_00625db0[] = "$";
static const char s_szMacroEnd_00625db0[] = ")";

// src: GUESS (confidence: low)
class AssetPaths_00625db0
{
public:
    // src: GUESS (confidence: medium) [0x00625db0]
    bool CheckPathMacros(const char* szPath, unsigned int* puiFound);
};

bool AssetPaths_00625db0::CheckPathMacros(const char* szPath, unsigned int* puiFound)
{
    if (puiFound)
        *puiFound = 0;

    bool bValid = true;
    for (int iPos = 0; iPos >= 0; )
    {
        int iStart = FindFirstOf_0045f870(szPath, s_szMacroStart_00625db0, iPos);
        if (iStart < 0)
            return bValid;
        int iEnd = FindFirstOf_0045f870(szPath, s_szMacroEnd_00625db0, iStart);
        if (iEnd < 0)
            return false;

        unsigned int uiLength = iEnd - iStart + 1;
        int i = 4;
        while (i--)
        {
            const char* szMacro = g_aszPathMacros_00625db0[i];
            if (uiLength == strlen(szMacro) && memcmp(szPath + iStart, szMacro, uiLength) == 0)
            {
                if (puiFound)
                    *puiFound |= 1 << i;
                break;
            }
        }
        if (i < 0)
            bValid = false;

        iPos = iEnd + 1;
    }
    return bValid;
}
