// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2 +/Oy-
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00407db0.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_00407db0(void* pBlock);

// src: GUESS (confidence: low)
class Object_00407db0 {
public:
    Object_00407db0();
    virtual ~Object_00407db0() {}
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_00407db0(pBlock))
            free(pBlock);
    }
};

Object_00407db0::Object_00407db0()
{
}
