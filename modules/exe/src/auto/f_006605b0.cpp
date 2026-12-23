// c5d-cflags: -/EHsc -/GL +/GS-
// Sets the first animation of a model whose name, in capitals, is the one given or has it inside.
#include <ctype.h>
#include <malloc.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Animation_006605b0
{
    const char* m_szName;
};
// src: GUESS (confidence: low)
struct Type_006605b0
{
    int m_ai00[13];
    unsigned int m_uiAnimations; // +0x34
    Animation_006605b0** m_ppAnimations; // +0x38
};
// src: GUESS (confidence: low) [0x00920150]
Type_006605b0* GetType_006605b0(void* pModel);

// src: GUESS (confidence: low)
class Player_006605b0
{
public:
    // src: GUESS (confidence: low) [0x006605b0]
    bool Play(void* pModel, const char* szName, int iFlags, bool bInside);
    // src: GUESS (confidence: low) [0x00660350]
    bool PlayIndex(void* pModel, unsigned int uiAnimation, int iFlags);
};

bool Player_006605b0::Play(void* pModel, const char* szName, int iFlags, bool bInside)
{
    Type_006605b0* pType = GetType_006605b0(pModel);
    if (!pType || pType->m_uiAnimations == 0)
        return false;
    for (unsigned int ui = 0; ui < pType->m_uiAnimations; ++ui)
    {
        Animation_006605b0* pAnimation = pType->m_ppAnimations[ui];
        int iLength = 0;
        while (pAnimation->m_szName[iLength])
            ++iLength;
        char* szUpper = (char*)_alloca(iLength + 1);
        for (int i = 0; pAnimation->m_szName[i]; ++i)
            szUpper[i] = (char)toupper((unsigned char)pAnimation->m_szName[i]);
        szUpper[iLength] = 0;
        if (bInside)
        {
            if (strstr(szUpper, szName))
                return PlayIndex(pModel, ui, iFlags);
        }
        else if (strcmp(szUpper, szName) == 0)
            return PlayIndex(pModel, ui, iFlags);
    }
    return false;
}
