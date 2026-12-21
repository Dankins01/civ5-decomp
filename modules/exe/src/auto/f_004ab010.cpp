// c5d-cflags: -/EHsc -/GL
// std::list::erase(iterator) (VC9 <list>) for a list of strings whose nodes come from the engine
// allocator: unlinks the node, destroys its string, frees the node and returns the next one.
#include <list>
#include <new>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// An STL allocator over the engine heap; only what <list> uses.
// src: GUESS (confidence: low)
template <class T>
class Alloc_004ab010
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    template <class U>
    struct rebind
    {
        typedef Alloc_004ab010<U> other;
    };

    Alloc_004ab010() {}
    template <class U>
    Alloc_004ab010(const Alloc_004ab010<U>&) {}

    pointer address(reference r) const { return &r; }
    const_pointer address(const_reference r) const { return &r; }
    pointer allocate(size_type n) { return (pointer)operator new(n * sizeof(T)); }
    void deallocate(pointer p, size_type) { FStringFree(p); }
    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    void destroy(pointer p) { p->~T(); }
    size_type max_size() const { return 0x7fffffff / sizeof(T); }
};

template <class T, class U>
bool operator==(const Alloc_004ab010<T>&, const Alloc_004ab010<U>&) { return true; }
template <class T, class U>
bool operator!=(const Alloc_004ab010<T>&, const Alloc_004ab010<U>&) { return false; }

// src: LIB [0x004ab010]
template std::list<std::string, Alloc_004ab010<std::string> >::iterator
std::list<std::string, Alloc_004ab010<std::string> >::erase(const_iterator);