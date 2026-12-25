// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n (insert a count of copies of one value) for 168-byte elements. The library's helpers for
// these elements are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_004b2390 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_004b2390<U> other; };
    // src: GUESS (confidence: low)
    Alloc_004b2390() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_004b2390(const Alloc_004b2390<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_004b2390
{
    // src: GUESS (confidence: low) [0x004b1a40]
    El_004b2390(const El_004b2390& kOther);
    // src: GUESS (confidence: low) [0x004b1a00]
    ~El_004b2390();
    int m_ai[42];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_004b2390, Alloc_004b2390<El_004b2390> > Vector_004b2390;
// Built in other files, so these are only declared here.
// src: LIB [0x004b2210]
template <> El_004b2390* Vector_004b2390::_Ufill(El_004b2390*, size_type, const El_004b2390&);
// src: LIB [0x004b1fc0]
template <> El_004b2390* std::_Uninit_copy(El_004b2390*, El_004b2390*, El_004b2390*, Alloc_004b2390<El_004b2390>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x004b1bb0]
template <> void std::fill(El_004b2390*, El_004b2390*, const El_004b2390&);
// src: LIB [0x004b1f00]
template <> El_004b2390* stdext::_Unchecked_move_backward(El_004b2390*, El_004b2390*, El_004b2390*);
// src: LIB [0x004b1aa0]
template <> El_004b2390* std::_Allocate(size_t, El_004b2390*);
// src: LIB [0x004b20d0]
template <> void std::_Destroy_range(El_004b2390*, El_004b2390*, Alloc_004b2390<El_004b2390>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x004b2390]
template void Vector_004b2390::_Insert_n(const_iterator, size_type, const El_004b2390&);
