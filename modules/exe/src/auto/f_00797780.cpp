// c5d-cflags: -/arch:SSE2 +/arch:SSE
// stdext::_Unchecked_move_backward over TextEntry_00797360 (VC9 STL dispatch wrapper): passes the
// iterator tags on to std::_Copy_backward_opt (0x00797360, f_00797360.cpp), emitted on its own.
// The declarations are the same as in f_00797360.cpp.
#include <algorithm>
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

// src: LIB [0x00797780]
template TextEntry_00797360* stdext::_Unchecked_move_backward<TextEntry_00797360*, TextEntry_00797360*>(TextEntry_00797360*, TextEntry_00797360*, TextEntry_00797360*);
