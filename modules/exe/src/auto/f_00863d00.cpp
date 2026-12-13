#include <string.h>

// src: GUESS (confidence: low) [0x00863d00]
int ParseAnimTrackType_00863d00(const char* name)
{
    if (name)
    {
        if (strcmp(name, "animation") == 0)
            return 1;
        if (strcmp(name, "trigger_timeline") == 0)
            return 2;
    }
    return 0;
}
