// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Elem_008783a0 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
template <> void std::vector<Elem_008783a0>::_Insert_n(const_iterator, size_type, const Elem_008783a0&);
template <> std::vector<Elem_008783a0>::iterator std::vector<Elem_008783a0>::erase(const_iterator, const_iterator);
template void std::vector<Elem_008783a0>::resize(size_type);
