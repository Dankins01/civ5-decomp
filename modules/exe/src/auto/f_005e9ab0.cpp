// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct Fill_005e9ab0 {
    int m_iKind;  // src: GUESS (confidence: low)
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};

template <> void std::vector<Fill_005e9ab0>::_Insert_n(const_iterator, size_type, const Fill_005e9ab0&);
template <> std::vector<Fill_005e9ab0>::iterator std::vector<Fill_005e9ab0>::erase(const_iterator, const_iterator);

template void std::vector<Fill_005e9ab0>::resize(size_type, Fill_005e9ab0);
