// c5d-cflags: -/EHsc -/GL
// std::vector<std::vector<T> >::_Insert_n, for inner entries of 16 bytes. The inner vector is declared
// under a short name of its own, because the library's helpers already have their own files.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The library's allocator, except that it frees through FStringFree.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_00646bc0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_00646bc0<U> other; };
    // src: GUESS (confidence: low)
    Alloc_00646bc0() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_00646bc0(const Alloc_00646bc0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// The inner vector.
// src: GUESS (confidence: low)
class Row_00646bc0
{
public:
    // src: LIB [0x00644e70]
    Row_00646bc0(const Row_00646bc0& kOther);
    // src: LIB [0x006bc8a0]
    ~Row_00646bc0();
    // src: LIB [0x00645780]
    Row_00646bc0& operator=(const Row_00646bc0& kOther);

    int m_iAlloc;
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};

namespace std
{
// Vectors are moved by swapping them.
// src: LIB
template <>
class _Move_operation_category<Row_00646bc0>
{
public:
    typedef _Swap_move_tag _Move_cat;
};
}

// Declared only: these helpers have their own files.
// src: LIB [0x00646140]
extern template Row_00646bc0* std::_Uninit_move(Row_00646bc0*, Row_00646bc0*, Row_00646bc0*, Alloc_00646bc0<Row_00646bc0>&, std::_Swap_move_tag,
                                               std::_Range_checked_iterator_tag);
// src: LIB [0x006460a0]
extern template void std::_Uninit_fill_n(Row_00646bc0*, size_t, const Row_00646bc0&, Alloc_00646bc0<Row_00646bc0>&,
                                         std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00646060]
extern template void std::_Destroy_range(Row_00646bc0*, Row_00646bc0*, Alloc_00646bc0<Row_00646bc0>&, std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x006bd9e0]
extern template Row_00646bc0* std::_Move_backward_opt(Row_00646bc0*, Row_00646bc0*, Row_00646bc0*, std::random_access_iterator_tag,
                                                     std::_Swap_move_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
typedef std::vector<Row_00646bc0, Alloc_00646bc0<Row_00646bc0> > Rows_00646bc0;

// src: LIB [0x00646bc0]
template void Rows_00646bc0::_Insert_n(Rows_00646bc0::const_iterator, Rows_00646bc0::size_type, const Row_00646bc0&);
