// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for 532-byte named records (as in f_00795d60) whose blocks are freed through the
// engine, emitted on its own.
#include <string.h>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007985e0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007985e0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007985e0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007985e0(const Allocator_007985e0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct NamedEntry_007985e0
{
    // src: GUESS (confidence: low)
    NamedEntry_007985e0(const NamedEntry_007985e0& o)
    {
        m_data210 = o.m_data210;
        m_data00 = o.m_data00;
        m_data04 = o.m_data04;
        m_data08 = o.m_data08;
        m_data0C = o.m_data0C;
        strcpy_s(m_name, sizeof(m_name), o.m_name);
    }

    int m_data00;
    int m_data04;
    int m_data08;
    int m_data0C;
    char m_name[0x200];
    int m_data210;
};

// src: LIB [0x007985e0]
template void std::vector<NamedEntry_007985e0, Allocator_007985e0<NamedEntry_007985e0> >::reserve(size_type);
