// Aligned allocator deallocate: small-object blocks go back to their allocator, the rest to
// _aligned_free (the count is not used).

#include <malloc.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
struct AlignedAllocator_004649a0
{
    // src: GUESS (confidence: low) [0x004649a0]
    void deallocate(void* p, unsigned int uiCount);
};

void AlignedAllocator_004649a0::deallocate(void* p, unsigned int)
{
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}
