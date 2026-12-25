// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <hash_map>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_00a16e20[];
template <typename T>
// src: GUESS (confidence: low)
class A_005d2d40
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
        typedef A_005d2d40<U> other;
    };
    A_005d2d40() {}
    A_005d2d40(const A_005d2d40&) {}
    template <typename U>
    A_005d2d40(const A_005d2d40<U>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, 34, 0);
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
inline bool operator==(const A_005d2d40<T>&, const A_005d2d40<U>&)
{
    return true;
}
// src: GUESS (confidence: low)
struct E_005d2d40
{
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class T_005d2d40 : public stdext::hash_compare<unsigned int, std::less<unsigned int> >
{
public:
    typedef unsigned int key_type;
    typedef E_005d2d40 value_type;
    typedef stdext::hash_compare<unsigned int, std::less<unsigned int> > key_compare;
    typedef A_005d2d40<E_005d2d40> allocator_type;
    enum { _Multi = 0 };
    T_005d2d40() {}
    T_005d2d40(const key_compare& kCompare) : key_compare(kCompare) {}
    // src: GUESS (confidence: low)
    class value_compare
    {
    };
    static const unsigned int& _Kfn(const E_005d2d40& kEntry) { return kEntry.m_uiKey; }
    key_compare comp;
};
typedef std::list<E_005d2d40, A_005d2d40<E_005d2d40> > List_005d2d40;
typedef std::vector<List_005d2d40::iterator, A_005d2d40<List_005d2d40::iterator> > Buckets_005d2d40;
typedef stdext::_Hash<T_005d2d40> Table_005d2d40;
template <> List_005d2d40::iterator List_005d2d40::erase(List_005d2d40::const_iterator);
template <> void List_005d2d40::_Splice(List_005d2d40::const_iterator, List_005d2d40&, List_005d2d40::const_iterator, List_005d2d40::const_iterator, List_005d2d40::size_type, bool);
template <> List_005d2d40::_Nodeptr List_005d2d40::_Buynode(List_005d2d40::_Nodeptr, List_005d2d40::_Nodeptr, const E_005d2d40&);
template <> void List_005d2d40::_Incsize(List_005d2d40::size_type);
template <> Table_005d2d40::size_type Table_005d2d40::_Hashval(const unsigned int&) const;
template <> void Table_005d2d40::_Reinsert();
// src: LIB [0x005d2d40]
template Table_005d2d40::_Pairib Table_005d2d40::_Insert(const E_005d2d40&, Table_005d2d40::iterator);
