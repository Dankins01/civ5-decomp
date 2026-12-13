#include <string.h>

// src: GUESS (confidence: low) [0x00863d80]
int ParseAnimNodeType_00863d80(const char* name)
{
    if (name)
    {
        if (strcmp(name, "selector") == 0)
            return 1;
        if (strcmp(name, "sequence") == 0)
            return 2;
    }
    return 0;
}
