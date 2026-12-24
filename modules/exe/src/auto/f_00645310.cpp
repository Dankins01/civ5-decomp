// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 92-byte elements. The library's helpers for
// these elements are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_00645310 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_00645310<U> other; };
    // src: GUESS (confidence: low)
    Alloc_00645310() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_00645310(const Alloc_00645310<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_00645310
{
    // src: GUESS (confidence: low) [0x00643ed0]
    El_00645310(const El_00645310& kOther);
    int m_ai[23];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_00645310, Alloc_00645310<El_00645310> > Vector_00645310;
// Built in other files, so these are only declared here.
// src: LIB [0x00644ab0]
template <> El_00645310* Vector_00645310::_Ufill(El_00645310*, size_type, const El_00645310&);
// src: LIB [0x00644320]
template <> El_00645310* std::_Uninit_copy(El_00645310*, El_00645310*, El_00645310*, Alloc_00645310<El_00645310>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00644270]
template <> void std::fill(El_00645310*, El_00645310*, const El_00645310&);
// src: LIB [0x006447e0]
template <> El_00645310* stdext::_Unchecked_move_backward(El_00645310*, El_00645310*, El_00645310*);
// src: LIB [0x00644010]
template <> El_00645310* std::_Allocate(size_t, El_00645310*);

// src: LIB [0x00645310]
template void Vector_00645310::_Insert_n(const_iterator, size_type, const El_00645310&);
