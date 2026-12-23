// c5d-cflags: -/EHsc -/GL +/GS-
// std::vector<(id, name)>::_Insert_n.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The library's allocator, except that it frees through FStringFree.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_004ae5c0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_004ae5c0<U> other; };
    // src: GUESS (confidence: low)
    Alloc_004ae5c0() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_004ae5c0(const Alloc_004ae5c0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct NamedId_004ae5c0
{
    int m_id;
    std::string m_name;
};

// src: GUESS (confidence: low)
typedef std::vector<NamedId_004ae5c0, Alloc_004ae5c0<NamedId_004ae5c0> > NamedIds_004ae5c0;

// src: LIB [0x004ae5c0]
template void NamedIds_004ae5c0::_Insert_n(NamedIds_004ae5c0::const_iterator, NamedIds_004ae5c0::size_type, const NamedId_004ae5c0&);
