// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Uninit_fill_n for vectors, emitted on its own: copy-constructs the same vector a number of times.
#include <memory>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_006460a0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_006460a0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_006460a0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_006460a0(const Allocator_006460a0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Element_006460a0
{
    int m_ai[4];
};

// src: GUESS (confidence: low)
typedef std::vector<Element_006460a0, Allocator_006460a0<Element_006460a0> > Vector_006460a0;

// src: LIB [0x006460a0]
template void std::_Uninit_fill_n<Vector_006460a0*, unsigned int, Vector_006460a0, std::allocator<Vector_006460a0> >(Vector_006460a0*, unsigned int, const Vector_006460a0&,
    std::allocator<Vector_006460a0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
