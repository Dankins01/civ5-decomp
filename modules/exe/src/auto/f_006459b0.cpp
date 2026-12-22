// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_006459b0 {
    int m_ai0[23];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_006459b0>::_Insert_n(const_iterator, size_type, const Elem_006459b0&);
template std::vector<Elem_006459b0>::iterator std::vector<Elem_006459b0>::insert(const_iterator, const Elem_006459b0&);
