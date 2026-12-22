// Deleting destructor: frees the buffer when it has outgrown the inline storage, runs the base
// destructor, then frees the object when bit 0 of the flags is set.

#include <malloc.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
class Base_0048d0f0
{
public:
    // src: GUESS (confidence: low) [0x0048d0f0]
    void Destroy();
};

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks frees, inlined here: small-object blocks go back to their allocator, the rest to
// the CRT.
// src: GUESS (confidence: low)
inline void FireFree_0048ddb0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low)
inline void FireFreeAligned_0048ddb0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}

// src: GUESS (confidence: low)
class Object_0048ddb0 : public Base_0048d0f0
{
public:
    // src: GUESS (confidence: low) [0x0048ddb0]
    void* DeletingDestructor(unsigned int uiFlags);

    int m_ai00[9];
    // Points at m_acInline until the contents outgrow it.
    // src: GUESS (confidence: low)
    void* m_pBuffer;                // +0x24
    int m_i28;
    int m_i2c;
    // src: GUESS (confidence: low)
    char m_acInline[4];             // +0x30
};

void* Object_0048ddb0::DeletingDestructor(unsigned int uiFlags)
{
    void* pBuffer = m_pBuffer;
    if (pBuffer != m_acInline)
        FireFreeAligned_0048ddb0(pBuffer);
    Destroy();
    if (uiFlags & 1)
        FireFree_0048ddb0(this);
    return this;
}
