// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of 16-byte elements whose blocks
// are freed through the engine, emitted on its own. The element type is a stand-in of the right size. The copy, fill and move helpers it
// calls are the shared folded bodies.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00645580 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_00645580<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00645580() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00645580(const Allocator_00645580<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Element_00645580
{
    // src: GUESS (confidence: low)
    int m_ai[4];
};

// src: LIB [0x00645580]
template void std::vector<Element_00645580, Allocator_00645580<Element_00645580> >::_Insert_n(const_iterator, size_type, const Element_00645580&);
