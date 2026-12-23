// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct E_00798780 {
    E_00798780(const E_00798780& kOther);
    ~E_00798780();
    int m_ai00[145];  // src: GUESS (confidence: low)
};
typedef std::vector<E_00798780> Vector_00798780;
namespace std {
template <> void _Uninit_fill_n<E_00798780*, unsigned int, E_00798780, std::allocator<E_00798780> >(E_00798780*, unsigned int, const E_00798780&, std::allocator<E_00798780>&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
}
template <> Vector_00798780::iterator Vector_00798780::insert(const_iterator, const E_00798780&);
template void Vector_00798780::push_back(const E_00798780&);
