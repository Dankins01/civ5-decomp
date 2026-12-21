// Looks up an era art style by name (ANCIENT, RENAISSANCE, INDUSTRIAL, MODERN), ignoring case;
// returns its index, or -1 for an empty or unknown name.
#include <string.h>

// src: GUESS (confidence: medium) [0x00a2e5ac]
extern const char* g_aszEraStyleNames_00a2e5ac[4];

// src: GUESS (confidence: medium) [0x005fa4d0]
int GetEraStyleIndex_005fa4d0(const char* szName)
{
    if (szName != NULL && szName[0] != '\0')
    {
        for (unsigned int i = 0; i < 4; ++i)
        {
            if (_stricmp(g_aszEraStyleNames_00a2e5ac[i], szName) == 0)
                return i;
        }
    }
    return -1;
}
