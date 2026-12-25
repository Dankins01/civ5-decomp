// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector::_Insert_n for 532-byte named records whose blocks are freed through the engine. The library's own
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
struct Entry_007980a0
{
    // src: GUESS (confidence: low) [0x007959a0]
    Entry_007980a0(const Entry_007980a0& kOther);
    // src: GUESS (confidence: low)
    int m_aiValues[4];
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    int m_iValue;
};

// Built elsewhere, so these are only declared here.
// src: LIB [0x00797a80]
template <> Entry_007980a0* std::vector<Entry_007980a0, Allocator_007985e0<Entry_007980a0> >::_Ufill(Entry_007980a0*, size_type, const Entry_007980a0&);
// src: LIB [0x00795c70]
template <> Entry_007980a0* std::_Uninit_copy(Entry_007980a0*, Entry_007980a0*, Entry_007980a0*, Allocator_007985e0<Entry_007980a0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x007972f0]
template <> void std::_Fill(Entry_007980a0*, Entry_007980a0*, const Entry_007980a0&);
// src: LIB [0x00797780]
template <> Entry_007980a0* stdext::_Unchecked_move_backward(Entry_007980a0*, Entry_007980a0*, Entry_007980a0*);
// src: LIB [0x007970d0]
template <> Entry_007980a0* std::_Allocate(size_t, Entry_007980a0*);

// src: LIB [0x007980a0]
template void std::vector<Entry_007980a0, Allocator_007985e0<Entry_007980a0> >::_Insert_n(const_iterator, size_type, const Entry_007980a0&);
