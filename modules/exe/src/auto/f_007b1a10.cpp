// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n for 0x104-byte elements, whose blocks are freed through the engine. The library's own helpers
// for these elements are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_007b1a10 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_007b1a10<U> other; };
    // src: GUESS (confidence: low)
    Alloc_007b1a10() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_007b1a10(const Alloc_007b1a10<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_007b1a10
{
    // src: GUESS (confidence: low)
    int m_ai[65];
};

// src: GUESS (confidence: low)
typedef std::vector<El_007b1a10, Alloc_007b1a10<El_007b1a10> > Els_007b1a10;

namespace std
{
// src: LIB [0x007aec70]
template <> El_007b1a10* _Allocate<El_007b1a10>(size_t, El_007b1a10*);
// src: LIB [0x007b08c0]
template <> El_007b1a10* Els_007b1a10::_Ufill(El_007b1a10*, size_type, const El_007b1a10&);
// src: LIB [0x007af9a0]
template <> El_007b1a10* _Uninit_copy<El_007b1a10*, El_007b1a10*, Alloc_007b1a10<El_007b1a10> >(El_007b1a10*, El_007b1a10*, El_007b1a10*, Alloc_007b1a10<El_007b1a10>&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
// src: LIB [0x004da4f0]
template <> void Els_007b1a10::_Xlen();
// src: LIB [0x007af900]
template <> void fill<El_007b1a10*, El_007b1a10>(El_007b1a10*, El_007b1a10*, const El_007b1a10&);
}
namespace stdext
{
// src: LIB [0x007b0350]
template <> El_007b1a10* _Unchecked_move_backward<El_007b1a10*, El_007b1a10*>(El_007b1a10*, El_007b1a10*, El_007b1a10*);
}

// src: LIB [0x007b1a10]
template void Els_007b1a10::_Insert_n(Els_007b1a10::const_iterator, Els_007b1a10::size_type, const El_007b1a10&);
