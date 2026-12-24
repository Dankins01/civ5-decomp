// c5d-cflags: -/EHsc +/Oy-
// push_back of a vector of texts.
#include <string>
#include <vector>
// src: GUESS (confidence: low)
struct E_0040cf80
{
    std::string m_strText;  // src: GUESS (confidence: low)
};
template <> std::vector<E_0040cf80>::iterator std::vector<E_0040cf80>::insert(const_iterator, const E_0040cf80&);
// src: LIB [0x0040cf80]
template void std::vector<E_0040cf80>::push_back(const E_0040cf80&);
