// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 160-byte elements. The library's helpers for
// these elements are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_004b11b0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_004b11b0<U> other; };
    // src: GUESS (confidence: low)
    Alloc_004b11b0() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_004b11b0(const Alloc_004b11b0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_004b11b0
{
    // src: GUESS (confidence: low) [0x004afff0]
    El_004b11b0(const El_004b11b0& kOther);
    // src: GUESS (confidence: low) [0x004afc60]
    ~El_004b11b0();
    int m_ai[40];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_004b11b0, Alloc_004b11b0<El_004b11b0> > Vector_004b11b0;
// Built in other files, so these are only declared here.
// src: LIB [0x004b10e0]
template <> El_004b11b0* Vector_004b11b0::_Ufill(El_004b11b0*, size_type, const El_004b11b0&);
// src: LIB [0x004b04a0]
template <> El_004b11b0* std::_Uninit_copy(El_004b11b0*, El_004b11b0*, El_004b11b0*, Alloc_004b11b0<El_004b11b0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004b0080]
template <> void std::fill(El_004b11b0*, El_004b11b0*, const El_004b11b0&);
// src: LIB [0x004b0470]
template <> El_004b11b0* stdext::_Unchecked_move_backward(El_004b11b0*, El_004b11b0*, El_004b11b0*);
// src: LIB [0x004af2b0]
template <> El_004b11b0* std::_Allocate(size_t, El_004b11b0*);
// src: LIB [0x004b0550]
template <> void std::_Destroy_range(El_004b11b0*, El_004b11b0*, Alloc_004b11b0<El_004b11b0>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x004b11b0]
template void Vector_004b11b0::_Insert_n(const_iterator, size_type, const El_004b11b0&);
