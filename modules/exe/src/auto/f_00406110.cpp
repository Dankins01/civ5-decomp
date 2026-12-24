// c5d-cflags: -/EHsc +/EHa -/GL -/GS +/GS-
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00406110.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// An exception class of the standard library's kind (see 0x00401b70).
// src: GUESS (confidence: low)
class LogicError_00401b70
{
public:
    LogicError_00401b70();
    // src: GUESS (confidence: low) [0x00401b70]
    virtual ~LogicError_00401b70();
    // Small-object blocks go back to their allocator, the rest to free().
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }
};

// src: GUESS (confidence: low)
class Derived_00406110 : public LogicError_00401b70
{
public:
    Derived_00406110();
    virtual ~Derived_00406110() {}
};

Derived_00406110::Derived_00406110()
{
}
