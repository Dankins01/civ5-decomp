// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor of a class with an empty destructor; the memory goes back through
// the FireWorks free.

#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
class Object_0045d600
{
public:
    // src: GUESS (confidence: low) [0x0045d600]
    virtual ~Object_0045d600();

    // The FireWorks free: small-object blocks go back to their allocator, the rest to free().
    // src: GUESS (confidence: low)
    static void operator delete(void* p)
    {
        if (!TryFreeSmallObject_0045dc20(p))
            free(p);
    }
};

Object_0045d600::~Object_0045d600()
{
}
