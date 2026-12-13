#include <string.h>

// Parses a building state name into its flag.
// src: GUESS (confidence: medium) [0x005c3990]
int __stdcall ParseBuildState_005c3990(const char* name)
{
    if (strcmp(name, "UnderConstruction") == 0)
        return 2;
    if (strcmp(name, "Constructed") == 0)
        return 4;
    if (strcmp(name, "Pillaged") == 0)
        return 8;
    if (strcmp(name, "Any") == 0)
        return 1;
    return 1;
}
