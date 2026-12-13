#include <string.h>

// src: EXE [0x00963218]
extern const char g_szAny_00963218[];

// Parses an era name.
// src: GUESS (confidence: medium) [0x005c3850]
int __stdcall ParseEra_005c3850(const char* name)
{
    if (strcmp(name, "Ancient") == 0)
        return 1;
    if (strcmp(name, "Medieval") == 0)
        return 2;
    if (strcmp(name, "Industrial") == 0)
        return 3;
    if (strcmp(name, "Modern") == 0)
        return 4;
    if (strcmp(name, g_szAny_00963218) == 0)
        return 0;
    return 0;
}
