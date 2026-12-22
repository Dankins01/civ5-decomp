// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_007986a0 {
    int m_ai0[133];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_007986a0>::_Insert_n(const_iterator, size_type, const Elem_007986a0&);
template std::vector<Elem_007986a0>::iterator std::vector<Elem_007986a0>::insert(const_iterator, const Elem_007986a0&);
