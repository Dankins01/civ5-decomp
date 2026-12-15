// c5d-cflags: -/EHsc
#include <string.h>
#include <memory>

// A 0x108-byte entry: an id, two name buffers and a count. Its copy constructor copies the id,
// clears the count and copies the second name before the first.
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

// std::uninitialized_fill_n for these entries, emitted on its own.
template void std::_Uninit_fill_n<NamedEntry108_008557d0*, unsigned int, NamedEntry108_008557d0,
    std::allocator<NamedEntry108_008557d0> >(
    NamedEntry108_008557d0*, unsigned int, const NamedEntry108_008557d0&,
    std::allocator<NamedEntry108_008557d0>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
