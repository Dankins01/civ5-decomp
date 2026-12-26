// c5d-cflags: -/EHsc -/GL
// stdext::_Hash::erase of a range (VC9 <xhash>) for the map type of f_0059dcb0.cpp: the whole map is cleared at once,
// any other range goes entry by entry. The allocator has a short name of its own here, since the game's makes names that
// are too long for the tools.
#include <hash_map>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// The allocator of the game's containers, as far as it is used here.
// src: GUESS (confidence: low)
template <class T> class Pool_0059ddb0
{
public:
    typedef unsigned int size_type;
    typedef int difference_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef T value_type;
    // src: GUESS (confidence: low)
    template <class U> struct rebind { typedef Pool_0059ddb0<U> other; };
    // src: GUESS (confidence: low)
    Pool_0059ddb0() {}
    // src: GUESS (confidence: low)
    Pool_0059ddb0(const Pool_0059ddb0&) {}
    // src: GUESS (confidence: low)
    template <class U> Pool_0059ddb0(const Pool_0059ddb0<U>&) {}
    // src: GUESS (confidence: low)
    pointer allocate(size_type nCount);
    // src: GUESS (confidence: low)
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: GUESS (confidence: low)
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: GUESS (confidence: low)
    void destroy(pointer pObject) { pObject->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};

// src: GUESS (confidence: low)
template <class T, class U> inline bool operator==(const Pool_0059ddb0<T>&, const Pool_0059ddb0<U>&) { return true; }
// src: GUESS (confidence: low)
struct Value_0059dcb0
{
    int m_ai[5];  // src: GUESS (confidence: low)
};

// The map's traits, under a short name.
// src: GUESS (confidence: low)
struct Traits_0059ddb0 : public stdext::_Hmap_traits<int, Value_0059dcb0, stdext::hash_compare<int, std::less<int> >,
                                                      Pool_0059ddb0<std::pair<const int, Value_0059dcb0> >, false>
{
};
// src: LIB
typedef stdext::_Hash<Traits_0059ddb0> Hash_0059ddb0;

// Built in f_005a97c0.cpp.
// src: LIB [0x005a97c0]
template <> void Hash_0059ddb0::clear();
// Folded with the erase of f_00880b50.cpp.
// src: LIB [0x00880b50]
template <> Hash_0059ddb0::iterator Hash_0059ddb0::erase(Hash_0059ddb0::const_iterator);

// src: LIB [0x0059ddb0]
template Hash_0059ddb0::iterator Hash_0059ddb0::erase(Hash_0059ddb0::const_iterator, Hash_0059ddb0::const_iterator);
