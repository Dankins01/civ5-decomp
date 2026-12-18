// c5d-cflags: -/EHsc -/GL
// Whether a name is one of the texture-slot names in the exe's null-terminated table
// ("DiffuseMap", "NormalMap", "SREFMap", ...). A member function that never reads its object.
#include <string.h>

// The table of texture-slot names, ending with a null entry.
// src: GUESS (confidence: low) [0x00a2c9a0]
extern const char* g_apszTextureSlots_00a2c9a0[];

// src: GUESS (confidence: low)
class Owner_0058b520
{
public:
    bool IsTextureSlot(const char* szName);
};

// src: GUESS (confidence: low) [0x0058b520]
bool Owner_0058b520::IsTextureSlot(const char* szName)
{
    for (const char** ppszSlot = g_apszTextureSlots_00a2c9a0; *ppszSlot != 0; ++ppszSlot)
    {
        if (strcmp(*ppszSlot, szName) == 0)
            return true;
    }
    return false;
}
