// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to 8-byte values, whose nodes go to a list of free ones.
#include <functional>
#include <map>
#include <xtree>

#include "FCriticalSection.h"

class Section_00496090;
// src: GUESS (confidence: low) [0x0046fe80]
Section_00496090* GetSection_00496090();
// Gives the nodes of a tree back to a list of free ones, under a lock.
// src: GUESS (confidence: low)
template <class T> class Alloc_00495aa0
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    template <typename U> struct rebind
    {
        typedef Alloc_00495aa0<U> other;
    };

    // src: GUESS (confidence: low)
    Alloc_00495aa0() : m_pkFree(0) {}
    template <typename U> Alloc_00495aa0(const Alloc_00495aa0<U>&) : m_pkFree(0) {}

    // src: GUESS (confidence: low)
    pointer allocate(size_type nCount);
    // src: GUESS (confidence: low)
    void deallocate(pointer pMemory, size_type)
    {
        ((FCriticalSection*)GetSection_00496090())->Enter();
        *(void**)pMemory = m_pkFree;
        m_pkFree = pMemory;
        ((FCriticalSection*)GetSection_00496090())->Leave();
    }
    // src: GUESS (confidence: low)
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: GUESS (confidence: low)
    void destroy(pointer pObject) { pObject->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }

    void* m_pkFree;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct C499cd0
{
    // src: GUESS (confidence: low)
    bool operator()(int a, int b) const { return a < b; }
};
// src: GUESS (confidence: low)
struct V499cd0
{
    int m_aiData[2];  // src: GUESS (confidence: low)
};
typedef std::_Tmap_traits<int, V499cd0, C499cd0, Alloc_00495aa0<std::pair<const int, V499cd0> >, false> Traits_00495aa0;
typedef std::_Tree<Traits_00495aa0> Tree_00495aa0;

// src: LIB [0x00499cd0]
template <> Tree_00495aa0::iterator Tree_00495aa0::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
class Object_0049aae0
{
public:
    // src: GUESS (confidence: low) [0x0049aae0]
    ~Object_0049aae0();
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0049b230
{
public:
    Pool_0049b230();
    // src: GUESS (confidence: low) [0x0049b230]
    ~Pool_0049b230();
private:
    std::map<int, V499cd0, C499cd0, Alloc_00495aa0<std::pair<const int,
        V499cd0> > > m_kMap;  // src: GUESS (confidence: low)
    Object_0049aae0 m_kNodes;  // src: GUESS (confidence: low)
};

Pool_0049b230::~Pool_0049b230()
{
}
