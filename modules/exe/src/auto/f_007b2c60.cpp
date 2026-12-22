// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007b2c60 {
    int m_ai0[7];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_007b2c60>::_Insert_n(const_iterator, size_type, const Elem_007b2c60&);
template std::vector<Elem_007b2c60>::iterator std::vector<Elem_007b2c60>::insert(const_iterator, const Elem_007b2c60&);
