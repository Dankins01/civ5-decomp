// An STL-style allocator's allocate for 4-byte elements: the FireWorks aligned allocation, inlined
// (the small-block allocator first, then _aligned_malloc with 4-byte alignment).
#include <malloc.h>

extern "C"
{
    // src: SDK (FMemHooks.h) [0x0045dbe0]
    void* FSBAAllocate(size_t nSize);
}

// src: GUESS (confidence: low)
inline void* FireMallocAligned_004652b0(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p == 0)
        p = _aligned_malloc(nSize, nAlignment);
    return p;
}

// src: GUESS (confidence: low)
struct Elem_004652b0
{
    int m_ai[1];
};

// src: GUESS (confidence: low)
class Allocator_004652b0
{
public:
    // src: GUESS (confidence: low) [0x004652b0]
    Elem_004652b0* allocate(size_t uiCount);
};

Elem_004652b0* Allocator_004652b0::allocate(size_t uiCount)
{
    return (Elem_004652b0*)FireMallocAligned_004652b0(uiCount * sizeof(Elem_004652b0), 4);
}
