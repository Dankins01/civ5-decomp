// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::vector's insertion of a range that a std::list holds, for 16-byte elements; emitted on its own.
#include <list>
#include <vector>

// src: GUESS (confidence: low)
struct Elem_006c6cb0
{
    // src: GUESS (confidence: low)
    Elem_006c6cb0() {}
    // src: GUESS (confidence: low)
    Elem_006c6cb0(const Elem_006c6cb0& kOther)
    {
        m_ai[0] = kOther.m_ai[0];
        m_ai[1] = kOther.m_ai[1];
        m_ai[2] = kOther.m_ai[2];
        m_ai[3] = kOther.m_ai[3];
    }

    int m_ai[4];
};

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that it frees through the game's own function.
// src: GUESS (confidence: low)
template <class T> class Allocator_006c6cb0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind
    {
        typedef Allocator_006c6cb0<U> other;
    };

    // src: GUESS (confidence: low)
    __forceinline Allocator_006c6cb0() {}
    // src: GUESS (confidence: low)
    template <class U> __forceinline Allocator_006c6cb0(const Allocator_006c6cb0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: LIB [0x006c6cb0]
template void std::vector<Elem_006c6cb0, Allocator_006c6cb0<Elem_006c6cb0> >::_Insert<std::list<Elem_006c6cb0, Allocator_006c6cb0<Elem_006c6cb0> >::iterator>(
    std::vector<Elem_006c6cb0, Allocator_006c6cb0<Elem_006c6cb0> >::const_iterator, std::list<Elem_006c6cb0, Allocator_006c6cb0<Elem_006c6cb0> >::iterator, std::list<Elem_006c6cb0, Allocator_006c6cb0<Elem_006c6cb0> >::iterator,
    std::forward_iterator_tag);
