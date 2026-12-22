// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2 +/Oy-
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00407ec0.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_00407ec0(void* pBlock);

// src: GUESS (confidence: low)
class Object_00407ec0 {
public:
    Object_00407ec0();
    // src: GUESS (confidence: low) [0x00407ef0]
    virtual ~Object_00407ec0();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_00407ec0(pBlock))
            free(pBlock);
    }
};

Object_00407ec0::Object_00407ec0()
{
}
