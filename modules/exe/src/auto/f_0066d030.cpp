// c5d-cflags: -/EHsc -/GL
#include <list>

// std::list::clear for elements holding two owned blocks (+0x04 and +0x10), emitted on its
// own: each element frees its blocks (last member first), then its node goes back through
// the FireWorks global operator delete. Both are folded into FireFreeAligned (0x0045e080).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct BlockPtr_0066d030
{
    void* m_pBlock;

    ~BlockPtr_0066d030() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Elem_0066d030
{
    int m_i00;                     // +0x00
    BlockPtr_0066d030 m_kFirst;    // +0x04
    int m_a08[2];                  // +0x08
    BlockPtr_0066d030 m_kSecond;   // +0x10
};

// src: LIB 0x0066d030
template void std::list<Elem_0066d030, std::allocator<Elem_0066d030> >::clear();
