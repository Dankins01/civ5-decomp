// c5d-cflags: -/EHsc -/GL
// std::copy (VC9 <xutility>) for the text records of f_00797270.cpp: forwards to std::_Copy_opt,
// which is the record copy at 0x00797270.
#include <algorithm>
#include <string.h>

// src: GUESS (confidence: low)
struct Header_00797270
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    int m_c;  // src: GUESS (confidence: low)
    int m_d;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TextRecord_00797270
{
    TextRecord_00797270& operator=(const TextRecord_00797270& other)
    {
        m_iValue = other.m_iValue;
        m_header = other.m_header;
        strcpy_s(m_szText, sizeof(m_szText), other.m_szText);
        return *this;
    }

    Header_00797270 m_header;   // +0x000
    char m_szText[0x200];       // +0x010
    int m_iValue;               // +0x210
};

// The library's name for the copy built in f_00797270.cpp, so only declared here.
// src: LIB [0x00797270]
template <> TextRecord_00797270* std::_Copy_opt<TextRecord_00797270*, TextRecord_00797270*, std::random_access_iterator_tag>(TextRecord_00797270*, TextRecord_00797270*, TextRecord_00797270*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00797750]
template TextRecord_00797270* std::copy(TextRecord_00797270*, TextRecord_00797270*, TextRecord_00797270*);