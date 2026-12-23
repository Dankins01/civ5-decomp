// c5d-cflags: -/EHsc +/Oy-
#include <vector>
// src: GUESS (confidence: low)
struct Elem_0040d540 {
    int m_ai00[7];  // src: GUESS (confidence: low)
};
typedef std::vector<Elem_0040d540> Vector_0040d540;
template <> void Vector_0040d540::_Insert_n(const_iterator, size_type, const Elem_0040d540&);
template Vector_0040d540::iterator Vector_0040d540::insert(const_iterator, const Elem_0040d540&);
