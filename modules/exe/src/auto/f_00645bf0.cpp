// c5d-cflags: -/GL -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct E_00645bf0
{
    E_00645bf0(const E_00645bf0& kOther);
    int m_aiData[23];  // src: GUESS (confidence: low)
};
template <> std::vector<E_00645bf0>::iterator std::vector<E_00645bf0>::insert(const_iterator, const E_00645bf0&);
template void std::vector<E_00645bf0>::push_back(const E_00645bf0&);
