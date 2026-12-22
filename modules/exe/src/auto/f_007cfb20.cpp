// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007cfb20 {
    int m_ai0[14];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_007cfb20>::_Insert_n(const_iterator, size_type, const Elem_007cfb20&);
template std::vector<Elem_007cfb20>::iterator std::vector<Elem_007cfb20>::insert(const_iterator, const Elem_007cfb20&);
