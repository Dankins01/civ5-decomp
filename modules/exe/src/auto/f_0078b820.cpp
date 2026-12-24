// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Init (allocate the head node and link it to itself) for a map from int to a 4-byte value (an int stands
// in for it) whose nodes come from a free list.
#include <map>

// The free list the map's nodes are taken from and returned to.
// src: GUESS (confidence: low) [0x02c62f2c]
extern void* g_pFreeNodes_02c62f2c;

// src: GUESS (confidence: low)
template <typename T>
class Alloc_0078b890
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
        typedef Alloc_0078b890<U> other;
    };

    Alloc_0078b890() {}
    template <typename U> Alloc_0078b890(const Alloc_0078b890<U>&) {}

    // src: GUESS (confidence: low)
    pointer allocate(size_type)
    {
        if (g_pFreeNodes_02c62f2c == 0)
            AddNodes();
        void* pNode = g_pFreeNodes_02c62f2c;
        if (pNode != 0)
            g_pFreeNodes_02c62f2c = *(void**)pNode;
        return (pointer)pNode;
    }
    // Fills the free list with new nodes.
    // src: GUESS (confidence: low) [0x00786110]
    void AddNodes();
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
typedef std::_Tree<std::_Tmap_traits<int, int, std::less<int>, Alloc_0078b890<std::pair<const int, int> >, false> > Tree_0078b890;

// src: LIB [0x0078b820]
template void Tree_0078b890::_Init();
