// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2 +/Oy-
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x0040f070.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0040f070(void* pBlock);

// src: GUESS (confidence: low)
class Object_0040f070 {
public:
    Object_0040f070();
    // src: GUESS (confidence: low) [0x0040f0a0]
    virtual ~Object_0040f070();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0040f070(pBlock))
            free(pBlock);
    }
};

Object_0040f070::Object_0040f070()
{
}
