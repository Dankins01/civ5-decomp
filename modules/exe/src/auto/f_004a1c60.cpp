// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n for places in a list (a hash table's buckets), whose blocks are freed through the engine.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007bae90 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007bae90<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007bae90() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007bae90(const Allocator_007bae90<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// A place in a list (what a hash table's buckets hold).
// src: GUESS (confidence: low)
struct Place_004a1c60
{
    // src: GUESS (confidence: low)
    void* m_pNode;
};

// Built elsewhere, so these are only declared here.
// src: LIB [0x0084bf10]
template <> Place_004a1c60* std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> >::_Ufill(Place_004a1c60*, size_type, const Place_004a1c60&);
// src: LIB [0x0059cd90]
template <> Place_004a1c60* stdext::_Unchecked_move_backward(Place_004a1c60*, Place_004a1c60*, Place_004a1c60*);
// src: LIB [0x005cd0c0]
template <> void std::fill(Place_004a1c60*, Place_004a1c60*, const Place_004a1c60&);
// src: LIB [0x007baac0]
template <> Place_004a1c60* std::_Allocate(size_t, Place_004a1c60*);

// src: LIB [0x004a1c60]
template void std::vector<Place_004a1c60, Allocator_007bae90<Place_004a1c60> >::_Insert_n(const_iterator, size_type, const Place_004a1c60&);
