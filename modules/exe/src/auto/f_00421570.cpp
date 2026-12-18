// Allocator deallocate: gives the block back through the FireWorks free (the count is not used).

#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
struct Allocator_00421570
{
    // src: GUESS (confidence: low) [0x00421570]
    void deallocate(void* p, unsigned int uiCount);
};

void Allocator_00421570::deallocate(void* p, unsigned int)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
