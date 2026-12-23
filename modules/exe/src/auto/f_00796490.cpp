// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct E_00796490 {
    E_00796490(const E_00796490& kOther);
    ~E_00796490();
    int m_ai00[133];  // src: GUESS (confidence: low)
};
typedef std::vector<E_00796490> Vector_00796490;
namespace std {
template <> void _Uninit_fill_n<E_00796490*, unsigned int, E_00796490, std::allocator<E_00796490> >(E_00796490*, unsigned int, const E_00796490&, std::allocator<E_00796490>&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
}
template <> Vector_00796490::iterator Vector_00796490::insert(const_iterator, const E_00796490&);
template void Vector_00796490::push_back(const E_00796490&);
