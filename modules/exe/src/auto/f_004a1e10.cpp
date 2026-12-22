// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_004a1e10 {
    int m_ai0[2];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_004a1e10>::_Insert_n(const_iterator, size_type, const Elem_004a1e10&);
template std::vector<Elem_004a1e10>::iterator std::vector<Elem_004a1e10>::insert(const_iterator, const Elem_004a1e10&);
