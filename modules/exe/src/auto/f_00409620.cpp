// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2 +/Oy-
// Scalar deleting destructor of a buffer: frees its tagged block. The destructor is defined out of
// line so this file emits the virtual table and the deleting destructor.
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

extern void (__cdecl* g_freeHook_00cb1484)(void*); // src: EXE [0x00cb1484]

// src: GUESS (confidence: low)
class Base_00407db0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_00407db0() {}
    // src: GUESS (confidence: low)
    virtual void Unused1() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused2() = 0;
};

// src: GUESS (confidence: low)
class Buffer_00409620 : public Base_00407db0
{
public:
    // src: GUESS (confidence: low) [0x00409620]
    virtual ~Buffer_00409620();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual void Unused2();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FireFree_0045dc20(p); }

    // src: GUESS (confidence: low)
    void* m_pData;
};

Buffer_00409620::~Buffer_00409620()
{
    if (m_pData)
    {
        unsigned int uiTag = ((unsigned int*)m_pData)[-1];
        if (uiTag & 1)
            free((void*)(uiTag - 1));
        else
            g_freeHook_00cb1484((void*)uiTag);
    }
}
