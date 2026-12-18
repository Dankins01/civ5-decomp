// Clears the object through its third virtual function, then frees it with the FireWorks free.

#include <stdlib.h>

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
class Object_00413720
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Clear(int iFlags);

    // src: GUESS (confidence: low) [0x00413720]
    void Delete();
};

void Object_00413720::Delete()
{
    Clear(0);
    FireFree_0045dc20(this);
}
