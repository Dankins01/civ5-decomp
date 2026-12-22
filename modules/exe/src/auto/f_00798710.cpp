// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: low)
struct Elem_00798710 {
    int m_ai0[145];  // src: GUESS (confidence: low)
};

template <> void std::vector<Elem_00798710>::_Insert_n(const_iterator, size_type, const Elem_00798710&);
template std::vector<Elem_00798710>::iterator std::vector<Elem_00798710>::insert(const_iterator, const Elem_00798710&);
