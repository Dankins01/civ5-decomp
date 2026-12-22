// c5d-cflags: -/EHsc
#include <string.h>
#include <vector>
// std::vector::_Ufill over the entries of f_008557d0.cpp, emitted on its own: fills the count slots
// through std::_Uninit_fill_n there and returns the end.

// src: GUESS (confidence: low)
struct NamedEntry108_008557d0
{
    NamedEntry108_008557d0(const NamedEntry108_008557d0& other)
        : m_iID(other.m_iID), m_iCount(0)
    {
        strcpy(m_szValue, other.m_szValue);
        strcpy(m_szName, other.m_szName);
    }

    // src: GUESS (confidence: low)
    int m_iID;                      // +0x000
    // src: GUESS (confidence: low)
    char m_szName[0x80];            // +0x004
    // src: GUESS (confidence: low)
    char m_szValue[0x80];           // +0x084
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x104
};

// src: LIB [0x008568a0]
template NamedEntry108_008557d0* std::vector<NamedEntry108_008557d0>::_Ufill(NamedEntry108_008557d0*, unsigned int, const NamedEntry108_008557d0&);
