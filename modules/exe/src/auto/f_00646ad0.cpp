// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Elem_00646ad0 {
    Elem_00646ad0& operator=(const Elem_00646ad0& kOther);
    ~Elem_00646ad0();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
template <> void std::_Destroy_range(Elem_00646ad0*, Elem_00646ad0*, std::allocator<Elem_00646ad0>&, std::_Nonscalar_ptr_iterator_tag);
template std::vector<Elem_00646ad0>::iterator std::vector<Elem_00646ad0>::erase(const_iterator, const_iterator);
