// c5d-cflags: -/EHsc -/GL
// Frees what the particle systems of a view hold: the two tables and the queues of calls.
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
    // src: GUESS (confidence: low)
    int m_ai[5];
};
// src: GUESS (confidence: low)
struct Value_0059dd30
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};
// src: GUESS (confidence: low)
struct Queue_0059d590
{
    // src: GUESS (confidence: low)
    Queue_0059d590() : m_uiSize(0), m_uiMaxSize(0), m_pData(0) {}
    // src: GUESS (confidence: low)
    ~Queue_0059d590() { if (m_pData) FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;
    // src: GUESS (confidence: low)
    void* m_pData;
};
// src: GUESS (confidence: low)
struct Traits_States_0059d590 : public stdext::_Hmap_traits<int, Value_0059dcb0, stdext::hash_compare<int,
    std::less<int> >, Pool_0059ddb0<std::pair<const int, Value_0059dcb0> >, false>
{
    Traits_States_0059d590() {}
    Traits_States_0059d590(const key_compare& kCompare) : stdext::_Hmap_traits<int, Value_0059dcb0,
        stdext::hash_compare<int, std::less<int> >, Pool_0059ddb0<std::pair<const int, Value_0059dcb0> >,
            false>(kCompare) {}
};
// src: GUESS (confidence: low)
struct States_0059d590 : public stdext::_Hash<Traits_States_0059d590>
{
    States_0059d590() : stdext::_Hash<Traits_States_0059d590>(key_compare(), allocator_type()) {}
};
// src: GUESS (confidence: low)
struct Traits_Ids_0059d590 : public stdext::_Hmap_traits<int, Value_0059dd30, stdext::hash_compare<int,
    std::less<int> >, Pool_0059ddb0<std::pair<const int, Value_0059dd30> >, false>
{
    Traits_Ids_0059d590() {}
    Traits_Ids_0059d590(const key_compare& kCompare) : stdext::_Hmap_traits<int, Value_0059dd30,
        stdext::hash_compare<int, std::less<int> >, Pool_0059ddb0<std::pair<const int, Value_0059dd30> >,
            false>(kCompare) {}
};
// src: GUESS (confidence: low)
struct Ids_0059d590 : public stdext::_Hash<Traits_Ids_0059d590>
{
    Ids_0059d590() : stdext::_Hash<Traits_Ids_0059d590>(key_compare(), allocator_type()) {}
};
// src: GUESS (confidence: low)
class PartB_0079e350
{
public:
    // src: GUESS (confidence: low) [0x0059d590]
    ~PartB_0079e350();
    // src: GUESS (confidence: low)
    int m_iQueues;
    // src: GUESS (confidence: low)
    Queue_0059d590 m_akQueues[16];
    // src: GUESS (confidence: low)
    int m_i0c4;
    // src: GUESS (confidence: low)
    int m_i0c8;
    // src: GUESS (confidence: low)
    int m_i0cc;
    // src: GUESS (confidence: low)
    States_0059d590 m_kStates;
    // src: GUESS (confidence: low)
    Ids_0059d590 m_kIds;
    // src: GUESS (confidence: low)
    int m_ai128[5];
};

// src: GUESS (confidence: low) [0x0059d590]
PartB_0079e350::~PartB_0079e350()
{
}
