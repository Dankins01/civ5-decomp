// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007b2090 {
    int m_ai0[65];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_007b2090>::_Insert_n(const_iterator, size_type, const Elem_007b2090&);
template std::vector<Elem_007b2090>::iterator std::vector<Elem_007b2090>::insert(const_iterator, const Elem_007b2090&);
