// c5d-cflags: -/EHsc
// std::_Uninit_copy for the 0x108-byte named entry (same layout as f_008557d0), used when its vector grows.
#include <memory>
#include <string.h>

// src: GUESS (confidence: low)
struct NamedEntry108_00854ef0
{
    NamedEntry108_00854ef0(const NamedEntry108_00854ef0& o) : m_iID(o.m_iID), m_iCount(0)
    {
        strcpy(m_szValue, o.m_szValue);
        strcpy(m_szName, o.m_szName);
    }

    // src: GUESS (confidence: low)
    int m_iID;
    // src: GUESS (confidence: low)
    char m_szName[0x80];           // +0x4
    // src: GUESS (confidence: low)
    char m_szValue[0x80];          // +0x84
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x104
};

// std::_Uninit_copy for these entries, emitted on its own.
template NamedEntry108_00854ef0* std::_Uninit_copy<NamedEntry108_00854ef0*, NamedEntry108_00854ef0*, std::allocator<NamedEntry108_00854ef0> >(
    NamedEntry108_00854ef0*, NamedEntry108_00854ef0*, NamedEntry108_00854ef0*, std::allocator<NamedEntry108_00854ef0>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
