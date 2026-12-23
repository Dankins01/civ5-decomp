// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <hash_map>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_00862200[];
template <typename T>
// src: GUESS (confidence: low)
class A_00862200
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
        typedef A_00862200<U> other;
    };
    A_00862200() {}
    A_00862200(const A_00862200&) {}
    template <typename U>
    A_00862200(const A_00862200<U>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00862200, 411, 34, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
template <typename T, typename U>
inline bool operator==(const A_00862200<T>&, const A_00862200<U>&)
{
    return true;
}
// src: GUESS (confidence: low)
struct E_00862200
{
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class T_00862200 : public stdext::hash_compare<int, std::less<int> >
{
public:
    typedef int key_type;
    typedef E_00862200 value_type;
    typedef stdext::hash_compare<int, std::less<int> > key_compare;
    typedef A_00862200<E_00862200> allocator_type;
    enum { _Multi = 0 };
    T_00862200() {}
    T_00862200(const key_compare& kCompare) : key_compare(kCompare) {}
    // src: GUESS (confidence: low)
    class value_compare
    {
    };
    static const int& _Kfn(const E_00862200& kEntry) { return kEntry.m_iKey; }
    key_compare comp;
};
typedef std::list<E_00862200, A_00862200<E_00862200> > List_00862200;
typedef std::vector<List_00862200::iterator, A_00862200<List_00862200::iterator> > Buckets_00862200;
typedef stdext::_Hash<T_00862200> Table_00862200;
template <> List_00862200::iterator List_00862200::erase(List_00862200::const_iterator);
template <> void List_00862200::_Splice(List_00862200::const_iterator, List_00862200&, List_00862200::const_iterator, List_00862200::const_iterator, List_00862200::size_type, bool);
template <> List_00862200::_Nodeptr List_00862200::_Buynode(List_00862200::_Nodeptr, List_00862200::_Nodeptr, const E_00862200&);
template <> void List_00862200::_Incsize(List_00862200::size_type);
template <> Table_00862200::size_type Table_00862200::_Hashval(const int&) const;
template <> void Table_00862200::_Reinsert();
template Table_00862200::_Pairib Table_00862200::_Insert(const E_00862200&, Table_00862200::iterator);
