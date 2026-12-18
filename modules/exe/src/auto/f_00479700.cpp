// The FireWorks free: small-object blocks go back to their allocator, the rest to free().

#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low) [0x00479700]
void FireFree_00479700(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
