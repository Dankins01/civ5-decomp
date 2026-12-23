// c5d-cflags: -/GL -/EHsc
#include <string>
#include <vector>
// src: GUESS (confidence: low)
struct E_007b2cd0
{
    std::string m_strText;  // src: GUESS (confidence: low)
};
template <> std::vector<E_007b2cd0>::iterator std::vector<E_007b2cd0>::insert(const_iterator, const E_007b2cd0&);
template void std::vector<E_007b2cd0>::push_back(const E_007b2cd0&);
