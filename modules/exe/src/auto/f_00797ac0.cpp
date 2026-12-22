// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
#include <string.h>
#include <vector>
// std::vector::_Ufill over the entries of f_00797850.cpp, emitted on its own: fills the count slots
// through std::_Uninit_fill_n there and returns the end.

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

// src: LIB [0x00797ac0]
template NamedEntry244_00797850* std::vector<NamedEntry244_00797850>::_Ufill(NamedEntry244_00797850*, unsigned int, const NamedEntry244_00797850&);
