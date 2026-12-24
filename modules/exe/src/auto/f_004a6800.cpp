// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 536-byte elements. The library's helpers for
// these elements are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_004a6800 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_004a6800<U> other; };
    // src: GUESS (confidence: low)
    Alloc_004a6800() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_004a6800(const Alloc_004a6800<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_004a6800
{
    // src: GUESS (confidence: low) [0x004d6980]
    El_004a6800(const El_004a6800& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    ~El_004a6800();
    int m_ai[134];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_004a6800, Alloc_004a6800<El_004a6800> > Vector_004a6800;
// Built in other files, so these are only declared here.
// src: LIB [0x004a66c0]
template <> El_004a6800* Vector_004a6800::_Ufill(El_004a6800*, size_type, const El_004a6800&);
// src: LIB [0x004a5e40]
template <> El_004a6800* std::_Uninit_copy(El_004a6800*, El_004a6800*, El_004a6800*, Alloc_004a6800<El_004a6800>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004a53e0]
template <> void std::fill(El_004a6800*, El_004a6800*, const El_004a6800&);
// src: LIB [0x004a5a30]
template <> El_004a6800* stdext::_Unchecked_move_backward(El_004a6800*, El_004a6800*, El_004a6800*);
// src: LIB [0x004a4ec0]
template <> El_004a6800* std::_Allocate(size_t, El_004a6800*);
// src: LIB [0x004a6640]
template <> void Vector_004a6800::_Destroy(El_004a6800*, El_004a6800*);

// src: LIB [0x004a6800]
template void Vector_004a6800::_Insert_n(const_iterator, size_type, const El_004a6800&);
