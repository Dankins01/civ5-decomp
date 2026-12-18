// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

#include <stdlib.h>

// src: GUESS (confidence: low)
class Base_00432ac0
{
public:
    // src: GUESS (confidence: low) [0x00432ac0]
    void Destroy();
};

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined here: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
class Object_004329e0 : public Base_00432ac0
{
public:
    // src: GUESS (confidence: low) [0x004329e0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_004329e0::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FireFree_0045dc20(this);
    return this;
}
