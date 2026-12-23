// c5d-cflags: -/EHsc
// Deleting destructor of an object with nothing of its own to release, freed through the engine's
// general free.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class Object_004056d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Object_004056d0() {}
    // src: GUESS (confidence: low) [0x004056d0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_004056d0::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_004056d0::~Object_004056d0();
    if (uiFlags & 1)
        FireFree_0045dc20(this);
    return this;
}
