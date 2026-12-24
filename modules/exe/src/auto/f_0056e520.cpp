// The number of a bone: the base class's when it knows it, otherwise the place of its name in this model's own list.
#include <string.h>

// src: GUESS (confidence: low)
struct granny_bone
{
    const char* Name;  // src: SDK
};

// src: GUESS (confidence: low)
class SkinnedModel_0056eba0
{
public:
    // src: GUESS (confidence: low) [0x0056e520]
    unsigned int FindBone(const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x0056e3c0]
    unsigned int FindBone_0056e3c0(const granny_bone* pBone) const;

private:
    int m_ai00[0x13d4 / 4];   // src: GUESS (confidence: low)
    const char** m_ppcNames;  // src: GUESS (confidence: low)
};

unsigned int SkinnedModel_0056eba0::FindBone(const granny_bone* pBone) const
{
    unsigned int uiBone = FindBone_0056e3c0(pBone);
    if (uiBone < 0x40)
        return uiBone;
    if (m_ppcNames)
    {
        int i = 0;
        const char* szName = m_ppcNames[0];
        while (szName)
        {
            if (strcmp(pBone->Name, szName) == 0)
                return i;
            ++i;
            szName = m_ppcNames[i];
        }
    }
    return 0x40;
}
