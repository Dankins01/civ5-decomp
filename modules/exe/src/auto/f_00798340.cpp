// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n for 580-byte named records whose blocks are freed through the engine. The library's own
// helpers for these records are only declared here; they stand in files of their own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007985e0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007985e0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007985e0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007985e0(const Allocator_007985e0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Entry_00798340
{
    // src: GUESS (confidence: low) [0x007959f0]
    Entry_00798340(const Entry_00798340& kOther);
    // src: GUESS (confidence: low)
    char m_szKey[0x40];
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    int m_iValue;
};

// Built elsewhere, so these are only declared here.
// src: LIB [0x00797ac0]
template <> Entry_00798340* std::vector<Entry_00798340, Allocator_007985e0<Entry_00798340> >::_Ufill(Entry_00798340*, size_type, const Entry_00798340&);
// src: LIB [0x00795cf0]
template <> Entry_00798340* std::_Uninit_copy(Entry_00798340*, Entry_00798340*, Entry_00798340*, Allocator_007985e0<Entry_00798340>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00795ac0]
template <> void std::_Fill(Entry_00798340*, Entry_00798340*, const Entry_00798340&);
// src: LIB [0x007977b0]
template <> Entry_00798340* stdext::_Unchecked_move_backward(Entry_00798340*, Entry_00798340*, Entry_00798340*);
// src: LIB [0x00797160]
template <> Entry_00798340* std::_Allocate(size_t, Entry_00798340*);

// src: LIB [0x00798340]
template void std::vector<Entry_00798340, Allocator_007985e0<Entry_00798340> >::_Insert_n(const_iterator, size_type, const Entry_00798340&);
