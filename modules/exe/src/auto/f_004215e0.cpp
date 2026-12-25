// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 4-byte elements, whose blocks are freed through the
// allocator's own deallocate.
#include <vector>

// src: GUESS (confidence: low)
struct Allocator_00421570
{
    // src: GUESS (confidence: low) [0x00421570]
    void deallocate(void* pBlock, unsigned int uiCount);
};

// The standard allocator, except for how blocks are freed.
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
    void deallocate(T* pBlock, size_t nCount) { reinterpret_cast<Allocator_00421570*>(this)->deallocate(pBlock, nCount); }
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
// src: LIB [0x00478680]
template <> Place_004215e0* Vector_004215e0::_Ufill(Place_004215e0*, size_type, const Place_004215e0&);
// src: LIB [0x004786e0]
template <> Place_004215e0* stdext::_Unchecked_move_backward(Place_004215e0*, Place_004215e0*, Place_004215e0*);
// src: LIB [0x00421820]
template <> void std::fill(Place_004215e0*, Place_004215e0*, const Place_004215e0&);
// src: LIB [0x004217a0]
template <> Place_004215e0* std::_Allocate(size_t, Place_004215e0*);

// src: LIB [0x004215e0]
template void Vector_004215e0::_Insert_n(const_iterator, size_type, const Place_004215e0&);
