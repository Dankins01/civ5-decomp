// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <string.h>
#include <xutility>

// The same 0x214-byte entry as TextEntry_007972f0 (f_007972f0.cpp): a 16-byte header, a
// 0x200-byte text buffer and an int. Its assignment copies the int, the header, then the text.
// src: GUESS (confidence: low)
struct Header16_00797360
{
    int m_a;
    int m_b;
    int m_c;
    int m_d;
};

// src: GUESS (confidence: low)
struct TextEntry_00797360
{
    Header16_00797360 m_header;
    char m_text[0x200];
    int m_value;

    TextEntry_00797360& operator=(const TextEntry_00797360& o)
    {
        m_value = o.m_value;
        m_header = o.m_header;
        strcpy_s(m_text, 0x200, o.m_text);
        return *this;
    }
};

// std::copy_backward for these entries (vector::insert uses it), emitted on its own.
template TextEntry_00797360* std::_Copy_backward_opt<TextEntry_00797360*, TextEntry_00797360*,
    std::random_access_iterator_tag>(TextEntry_00797360*, TextEntry_00797360*, TextEntry_00797360*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
