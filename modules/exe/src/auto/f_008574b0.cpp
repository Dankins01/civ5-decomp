// c5d-cflags: -/GL -/EHsc
#include <string.h>
#include <vector>
// src: GUESS (confidence: low)
struct E_008574b0
{
    E_008574b0(const E_008574b0& kOther) : m_i40(kOther.m_i40) { strcpy(m_acName, kOther.m_acName); }
    char m_acName[0x40];  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
template <> std::vector<E_008574b0>::iterator std::vector<E_008574b0>::insert(const_iterator, const E_008574b0&);
template void std::vector<E_008574b0>::push_back(const E_008574b0&);
