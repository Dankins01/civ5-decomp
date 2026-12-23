// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <hash_map>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_0059da20[];
template <typename T>
// src: GUESS (confidence: low)
class A_0059da20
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
        typedef A_0059da20<U> other;
    };
    A_0059da20() {}
    A_0059da20(const A_0059da20&) {}
    template <typename U>
    A_0059da20(const A_0059da20<U>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_0059da20, 411, 52, 0);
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
inline bool operator==(const A_0059da20<T>&, const A_0059da20<U>&)
{
    return true;
}
// src: GUESS (confidence: low)
struct E_0059da20
{
    unsigned int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class T_0059da20 : public stdext::hash_compare<unsigned int, std::less<unsigned int> >
{
public:
    typedef unsigned int key_type;
    typedef E_0059da20 value_type;
    typedef stdext::hash_compare<unsigned int, std::less<unsigned int> > key_compare;
    typedef A_0059da20<E_0059da20> allocator_type;
    enum { _Multi = 0 };
    T_0059da20() {}
    T_0059da20(const key_compare& kCompare) : key_compare(kCompare) {}
    // src: GUESS (confidence: low)
    class value_compare
    {
    };
    static const unsigned int& _Kfn(const E_0059da20& kEntry) { return kEntry.m_iKey; }
    key_compare comp;
};
typedef std::list<E_0059da20, A_0059da20<E_0059da20> > List_0059da20;
typedef std::vector<List_0059da20::iterator, A_0059da20<List_0059da20::iterator> > Buckets_0059da20;
typedef stdext::_Hash<T_0059da20> Table_0059da20;
template <> List_0059da20::iterator List_0059da20::erase(List_0059da20::const_iterator);
template <> void List_0059da20::_Splice(List_0059da20::const_iterator, List_0059da20&, List_0059da20::const_iterator, List_0059da20::const_iterator, List_0059da20::size_type, bool);
template <> void List_0059da20::_Insert(List_0059da20::const_iterator, const E_0059da20&);
template <> Table_0059da20::size_type Table_0059da20::_Hashval(const unsigned int&) const;
template <> void Table_0059da20::_Reinsert();
template Table_0059da20::_Pairib Table_0059da20::_Insert(const E_0059da20&, Table_0059da20::iterator);
