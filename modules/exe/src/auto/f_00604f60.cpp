#include <algorithm>
// src: GUESS (confidence: low)
struct SortEntry_00604f60
{
    bool operator<(const SortEntry_00604f60& o) const { return m_usKey < o.m_usKey; }
    unsigned short m_usKey;  // src: GUESS (confidence: low)
    unsigned short m_usPad;  // src: GUESS (confidence: low)
    unsigned int m_uiA;  // src: GUESS (confidence: low)
    unsigned int m_uiB;  // src: GUESS (confidence: low)
    int m_ai0C[4];  // src: GUESS (confidence: low)
};
extern template void std::_Med3<SortEntry_00604f60*>(SortEntry_00604f60*, SortEntry_00604f60*, SortEntry_00604f60*);
template void std::_Median<SortEntry_00604f60*>(SortEntry_00604f60*, SortEntry_00604f60*, SortEntry_00604f60*);
