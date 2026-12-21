// c5d-cflags: -/EHsc -/GL
// std::copy (VC9 <xutility>) from a range of the 24-byte records of f_006b9e70.cpp into a raw
// buffer: forwards to std::_Copy_opt, which is the record copy at 0x006b9e70.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_006b9e70
{
    Record_006b9e70& operator=(const Record_006b9e70& other)
    {
        m_a = other.m_a;
        m_b = other.m_b;
        m_c = other.m_c;
        m_d = other.m_d;
        m_e = other.m_e;
        m_f = other.m_f;
        return *this;
    }

    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    int m_c;  // src: GUESS (confidence: low)
    int m_d;  // src: GUESS (confidence: low)
    int m_e;  // src: GUESS (confidence: low)
    int m_f;  // src: GUESS (confidence: low)
};

// The library's name for the copy built in f_006b9e70.cpp, so only declared here.
// src: LIB [0x006b9e70]
template <> Record_006b9e70* std::_Copy_opt<const Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag>(const Record_006b9e70*, const Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x006baab0]
template Record_006b9e70* std::copy(const Record_006b9e70*, const Record_006b9e70*, Record_006b9e70*);