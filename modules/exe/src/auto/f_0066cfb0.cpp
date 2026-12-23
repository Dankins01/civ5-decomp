// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Elem_0066cfb0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
template <> Elem_0066cfb0* std::_Allocate<Elem_0066cfb0>(size_t, Elem_0066cfb0*);
template <typename T>
// src: GUESS (confidence: low)
class Allocator_0066cfb0 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_0066cfb0<U> other; };
    Allocator_0066cfb0() {}
    template <typename U> Allocator_0066cfb0(const Allocator_0066cfb0<U>&) {}
    T* allocate(size_t uiCount) { return std::_Allocate(uiCount, (T*)0); }
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
template <> void std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> >::_Xlen();
template void std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> >::reserve(size_type);
