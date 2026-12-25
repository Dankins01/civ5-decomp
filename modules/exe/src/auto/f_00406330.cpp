// c5d-cflags: -/EHsc +/EHa -/GL -/GS +/GS-
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00406330.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// An exception class of the standard library's kind (see 0x00406280).
// src: GUESS (confidence: low)
class RuntimeError_00406280
{
public:
    RuntimeError_00406280();
    // src: GUESS (confidence: low) [0x00406280]
    virtual ~RuntimeError_00406280();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }
};

// src: GUESS (confidence: low)
class Derived_00406330 : public RuntimeError_00406280
{
public:
    Derived_00406330();
    virtual ~Derived_00406330() {}
};

Derived_00406330::Derived_00406330()
{
}
