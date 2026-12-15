// Looks up a shader by name (case-insensitive) in the built-in table of 94 shader names
// ("ArrowShader" ... "WorldCurrents") and returns its id, or -1 if the name is NULL or unknown.
// The table is searched from its last entry to its first.
#include <string.h>

// src: GUESS (confidence: medium)
struct ShaderName_007e1610
{
    // src: GUESS (confidence: medium)
    const char* m_szName;
    // src: GUESS (confidence: medium)
    int m_iId;
};

// src: GUESS (confidence: medium) [0x00b2f850]
extern ShaderName_007e1610 g_aShaderNames_007e1610[94];

// src: GUESS (confidence: medium) [0x007e1610]
int FindShaderId_007e1610(const char* szName)
{
    if (szName == NULL)
        return -1;
    int i = sizeof(g_aShaderNames_007e1610) / sizeof(g_aShaderNames_007e1610[0]);
    do
    {
        --i;
        if (_stricmp(g_aShaderNames_007e1610[i].m_szName, szName) == 0)
            return g_aShaderNames_007e1610[i].m_iId;
    } while (i != 0);
    return -1;
}
