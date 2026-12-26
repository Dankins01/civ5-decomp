// c5d-cflags: -/EHsc -/GL
// c5d-review: _Insert_n is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Copies a hash table: the buckets get the same size, the list is copied, and each bucket's place is found again by walking both
// lists together.
#include <list>
#include <vector>
#include <new>

// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);

// The allocator of the game's containers, as far as it is used here.
// src: GUESS (confidence: low)
template <class T> class Pool_00857530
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
    template <class U> struct rebind { typedef Pool_00857530<U> other; };
    // src: GUESS (confidence: low)
    Pool_00857530() {}
    // src: GUESS (confidence: low)
    Pool_00857530(const Pool_00857530&) {}
    // src: GUESS (confidence: low)
    template <class U> Pool_00857530(const Pool_00857530<U>&) {}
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

struct Elem_0084bea0
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

typedef std::list<Elem_0084bea0, Pool_00857530<Elem_0084bea0> > List_0084bea0;

// Built elsewhere, so only declared here.
// src: LIB [0x0084bf40]
template <> template <>
void List_0084bea0::_Insert<List_0084bea0::const_iterator>(List_0084bea0::const_iterator, List_0084bea0::const_iterator,
                                                           List_0084bea0::const_iterator, std::forward_iterator_tag);

// A place in the list; the table keeps one for each bucket.
struct Elem_005d8610
{
    void* m_pNode;  // src: GUESS (confidence: low)
};
typedef std::vector<Elem_005d8610, Pool_00857530<Elem_005d8610> > Vector_005d8610;
// src: LIB [0x005d8610]
template <> __declspec(noalias) void Vector_005d8610::_Insert_n(const_iterator, size_type, const Elem_005d8610&);
// src: LIB [0x008613c0]
template <> Vector_005d8610::iterator Vector_005d8610::erase(const_iterator, const_iterator);

struct Node_00857530
{
    Node_00857530* m_pkNext;  // src: GUESS (confidence: low)
};

// A hash table: its elements stand in one list, and a vector has the place where each bucket starts.
class Hash_00857530
{
public:
    // src: GUESS (confidence: low) [0x00857530]
    void Copy(const Hash_00857530& kOther);
private:
    bool m_bTraits;  // src: GUESS (confidence: low)
    List_0084bea0 m_kList;       // +0x04, src: GUESS (confidence: low)
    Vector_005d8610 m_kBuckets;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiMask;       // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiBuckets;    // +0x24, src: GUESS (confidence: low)
    float m_fMaxLoad;            // +0x28, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00857530]
void Hash_00857530::Copy(const Hash_00857530& kOther)
{
    m_kBuckets.resize(kOther.m_kBuckets.size(), *(Elem_005d8610*)&m_kList.end());
    m_uiMask = kOther.m_uiMask;
    m_uiBuckets = kOther.m_uiBuckets;
    m_fMaxLoad = kOther.m_fMaxLoad;
    m_kList.clear();
    m_kList.insert(m_kList.end(), kOther.m_kList.begin(), kOther.m_kList.end());
    m_bTraits = kOther.m_bTraits;
    Node_00857530* pkNode = *(Node_00857530**)&m_kList.begin();
    Node_00857530* pkOther = *(Node_00857530**)&kOther.m_kList.begin();
    for (unsigned int ui = 0; ui < m_kBuckets.size();)
    {
        if (kOther.m_kBuckets[ui].m_pNode == pkOther)
        {
            m_kBuckets[ui].m_pNode = pkNode;
            ui = ui + 1;
        }
        else
        {
            pkNode = pkNode->m_pkNext;
            pkOther = pkOther->m_pkNext;
        }
    }
}
