// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Uninit_copy for a vector of vectors, from its iterators, emitted on its own: copy-constructs each vector.
#include <memory>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00645dd0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_00645dd0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00645dd0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00645dd0(const Allocator_00645dd0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Element_00645dd0
{
    int m_ai[4];
};

// src: GUESS (confidence: low)
typedef std::vector<Element_00645dd0, Allocator_00645dd0<Element_00645dd0> > Vector_00645dd0;

// src: LIB [0x00645dd0]
template Vector_00645dd0* std::_Uninit_copy<std::_Vector_const_iterator<Vector_00645dd0, std::allocator<Vector_00645dd0> >, Vector_00645dd0*, std::allocator<Vector_00645dd0> >(
    std::_Vector_const_iterator<Vector_00645dd0, std::allocator<Vector_00645dd0> >, std::_Vector_const_iterator<Vector_00645dd0, std::allocator<Vector_00645dd0> >,
    Vector_00645dd0*, std::allocator<Vector_00645dd0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
