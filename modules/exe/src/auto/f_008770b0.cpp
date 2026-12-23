// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Elem_008770b0 {
    Elem_008770b0(const Elem_008770b0& kOther);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Elem_008770b0();
    int m_ai00[7];  // src: GUESS (confidence: low)
};
typedef std::vector<Elem_008770b0> Vector_008770b0;
template <> void Vector_008770b0::_Insert_n(const_iterator, size_type, const Elem_008770b0&);
template <> Vector_008770b0::iterator Vector_008770b0::erase(const_iterator, const_iterator);
template void Vector_008770b0::resize(size_type, Elem_008770b0);
