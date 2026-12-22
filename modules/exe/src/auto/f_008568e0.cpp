// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Elem_008568e0 {
    int m_ai00[17];  // src: GUESS (confidence: low)
};
template <> void std::vector<Elem_008568e0>::_Insert_n(const_iterator, size_type, const Elem_008568e0&);
template std::vector<Elem_008568e0>::iterator std::vector<Elem_008568e0>::insert(const_iterator, const Elem_008568e0&);
