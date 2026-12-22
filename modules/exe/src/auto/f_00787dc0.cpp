// c5d-cflags: -/GL -/EHsc
// std::_Tree::_Erase (VC9 <xtree>) for a map from int to a 4-byte value (an int stands in for it)
// whose nodes come from a
// free list: every node of the subtree is pushed back onto the list instead of being freed.
#include <map>

// The free list the map's nodes are taken from and returned to.
// src: GUESS (confidence: low) [0x02c62f2c]
extern void* g_pFreeNodes_02c62f2c;

// src: GUESS (confidence: low)
template <typename T>
class Alloc_00787dc0
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: GUESS (confidence: low)
    template <typename U> struct rebind
    {
        typedef Alloc_00787dc0<U> other;
    };

    Alloc_00787dc0() {}
    template <typename U> Alloc_00787dc0(const Alloc_00787dc0<U>&) {}

    // src: GUESS (confidence: low)
    pointer allocate(size_type nCount);
    // A node goes back to the front of the free list.
    // src: GUESS (confidence: low)
    void deallocate(pointer p, size_type)
    {
        *(void**)p = g_pFreeNodes_02c62f2c;
        g_pFreeNodes_02c62f2c = p;
    }
    // src: GUESS (confidence: low)
    void construct(pointer p, const T& v) { ::new (p) T(v); }
    // src: GUESS (confidence: low)
    void destroy(pointer p) { p->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};

// src: LIB
typedef std::_Tree<std::_Tmap_traits<int, int, std::less<int>, Alloc_00787dc0<std::pair<const int, int> >, false> > Tree_00787dc0;

// src: LIB [0x00787dc0]
template void Tree_00787dc0::_Erase(Tree_00787dc0::_Nodeptr);