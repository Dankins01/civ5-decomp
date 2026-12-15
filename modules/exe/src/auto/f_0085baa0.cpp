// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::erase(iterator) for the same 8-byte elements as f_0085bfc0, emitted on its
// own. Nodes go back through the FireWorks global operator delete, which the linker folded
// into FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // Empty out-of-line destructor; the linker folded it with the other empty functions at
    // 0x0085b020.
    ~Member_0085bfc0();

private:
    int m_i00;
};

// src: GUESS (confidence: low)
struct Elem_0085bfc0
{
    int m_i00;                    // +0x00
    // src: GUESS (confidence: low)
    Member_0085bfc0 m_kMember;    // +0x04
};

// src: LIB 0x0085baa0
template std::list<Elem_0085bfc0, std::allocator<Elem_0085bfc0> >::iterator
std::list<Elem_0085bfc0, std::allocator<Elem_0085bfc0> >::erase(const_iterator);
