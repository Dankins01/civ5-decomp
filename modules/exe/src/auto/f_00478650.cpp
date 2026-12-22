// An STL-style allocator's allocate for 16-byte elements: the FireWorks aligned allocation, inlined
// (the small-block allocator first, then _aligned_malloc with 4-byte alignment).
#include <malloc.h>

extern "C"
{
    // src: SDK (FMemHooks.h) [0x0045dbe0]
    void* FSBAAllocate(size_t nSize);
}

// src: GUESS (confidence: low)
inline void* FireMallocAligned_00478650(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p == 0)
        p = _aligned_malloc(nSize, nAlignment);
    return p;
}

// src: GUESS (confidence: low)
struct Elem_00478650
{
    int m_ai[4];
};

// src: GUESS (confidence: low)
class Allocator_00478650
{
public:
    // src: GUESS (confidence: low) [0x00478650]
    Elem_00478650* allocate(size_t uiCount);
};

Elem_00478650* Allocator_00478650::allocate(size_t uiCount)
{
    return (Elem_00478650*)FireMallocAligned_00478650(uiCount * sizeof(Elem_00478650), 4);
}
