// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for 4-byte elements.
#include <malloc.h>
#include <vector>

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// Small blocks come from the engine's small-block allocator, the rest from the runtime.
// src: GUESS (confidence: low)
inline void* FireMallocAligned_004652b0(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p)
        return p;
    return _aligned_malloc(nSize, nAlignment);
}

// The standard allocator, except that small blocks come from the engine's small-block allocator and the rest are aligned.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_004215e0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_004215e0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004215e0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004215e0(const Allocator_004215e0<U>&) {}
    // src: LIB
    T* allocate(size_t nCount)
    {
        return static_cast<T*>(FireMallocAligned_004652b0(nCount * sizeof(T), 4));
    }
    // src: LIB
    void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            _aligned_free(pBlock);
    }
};

// src: GUESS (confidence: low)
struct Place_004215e0
{
    int m_i0;  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Place_004215e0, Allocator_004215e0<Place_004215e0> > Vector_004215e0;

// Built elsewhere, so these are only declared here.
// src: LIB [0x00475740]
template <> void Vector_004215e0::_Xlen();
// src: LIB [0x004658e0]
template <> template <> Place_004215e0* Vector_004215e0::_Umove(Place_004215e0*, Place_004215e0*, Place_004215e0*);
// src: LIB
template <> template <> inline Place_004215e0* Vector_004215e0::_Umove(Vector_004215e0::iterator itFirst, Vector_004215e0::iterator itLast, Place_004215e0* pTo)
{
    return _Umove(itFirst._Myptr, itLast._Myptr, pTo);
}

// src: LIB [0x00465200]
template void Vector_004215e0::reserve(size_type);
