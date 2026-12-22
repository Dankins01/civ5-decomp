// Looks up a skeleton bone by name in the model's list of bone names (a null-terminated array of
// at most 64 names) and gives back its index, or 64 when the list doesn't have it.
#include <string.h>

// src: LIB
struct granny_bone
{
    // src: LIB
    const char* Name;
    int m_aiRest[0x25];
};

// src: GUESS (confidence: low)
class SkinnedModel_004e2db0
{
public:
    // src: GUESS (confidence: low) [0x004e2db0]
    unsigned int FindBone(const granny_bone* pBone) const;

    char m_ac0000[0x15fc];
    // src: GUESS (confidence: low)
    const char* const* m_ppszBoneNames;  // +0x15fc
};

unsigned int SkinnedModel_004e2db0::FindBone(const granny_bone* pBone) const
{
    const char* const* ppszNames = m_ppszBoneNames;
    if (ppszNames != NULL)
    {
        unsigned int i = 0;
        if (ppszNames[0] != NULL)
        {
            const char* pszFind = pBone->Name;
            for (const char* const* pp = ppszNames; *pp != NULL; ++pp, ++i)
            {
                if (strcmp(pszFind, *pp) == 0)
                    return i;
            }
        }
    }
    return 0x40;
}
