// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
#include <string.h>
#include <memory>

// A 0x244-byte entry: a short and a long name buffer plus one int. Its copy constructor copies
// the int first, then both strings with strcpy_s (same pattern as NamedEntry214_007977e0).
// src: GUESS (confidence: low)
struct NamedEntry244_00797850
{
    NamedEntry244_00797850(const NamedEntry244_00797850& other)
    {
        m_240 = other.m_240;
        strcpy_s(m_name, sizeof(m_name), other.m_name);
        strcpy_s(m_text, sizeof(m_text), other.m_text);
    }

    // src: GUESS (confidence: low)
    char m_name[0x40];
    // src: GUESS (confidence: low)
    char m_text[0x200];
    // src: GUESS (confidence: low)
    int m_240;
};

// std::uninitialized_fill_n for these entries, emitted on its own.
template void std::_Uninit_fill_n<NamedEntry244_00797850*, unsigned int, NamedEntry244_00797850,
    std::allocator<NamedEntry244_00797850> >(
    NamedEntry244_00797850*, unsigned int, const NamedEntry244_00797850&,
    std::allocator<NamedEntry244_00797850>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
