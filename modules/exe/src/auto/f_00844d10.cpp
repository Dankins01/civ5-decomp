// c5d-cflags: -/EHsc -/GL
// Clears a map of maps: tells every object in the inner maps to stop, lets go of it, and deletes the inner maps.
#include <map>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// The maps' allocator: blocks come from and go back to the aligned allocator.
// src: GUESS (confidence: low)
template <typename T> class A844d10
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
        typedef A844d10<U> other;
    };
    // src: GUESS (confidence: low)
    A844d10() {}
    // src: GUESS (confidence: low)
    A844d10(const A844d10&) {}
    // src: GUESS (confidence: low)
    template <typename U> A844d10(const A844d10<U>&) {}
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
template <typename T, typename U> inline bool operator==(const A844d10<T>&, const A844d10<U>&) { return true; }

// src: GUESS (confidence: low)
class Object_00844d10
{
public:
    // src: GUESS (confidence: low)
    virtual void Delete(int iFree);
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void Stop();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            Delete(1);
    }
    int m_iRefs;                 // +0x04
};
// src: GUESS (confidence: low)
struct R844d10
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (m_pObject)
        {
            m_pObject->Release();
            m_pObject = 0;
        }
    }
    Object_00844d10* m_pObject;
};
// src: GUESS (confidence: low)
typedef std::map<int, R844d10, std::less<int>, A844d10<std::pair<const int, R844d10> > > InnerBase_00844d10;
// Built elsewhere, so only declared here.
// src: LIB [0x00844150]
template <> std::_Tree<std::_Tmap_traits<int, R844d10, std::less<int>, A844d10<std::pair<const int, R844d10> >, false> >::iterator
std::_Tree<std::_Tmap_traits<int, R844d10, std::less<int>, A844d10<std::pair<const int, R844d10> >, false> >::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
class Inner_00844d10 : public InnerBase_00844d10
{
public:
    // src: GUESS (confidence: low) [0x0045e060]
    void operator delete(void* pBlock);
};
typedef std::map<int, void*, std::less<int>, A844d10<std::pair<const int, void*> > > Outer_00844d10;

// src: GUESS (confidence: low) [0x008474b0]
void ClearOwnerMap_008474b0();

// src: GUESS (confidence: low)
class Owner_00844d10
{
public:
    // src: GUESS (confidence: low) [0x00844d10]
    void Clear();
    char m_ac00[0x40];
    Outer_00844d10 m_kGroups;    // +0x40
};

void Owner_00844d10::Clear()
{
    for (Outer_00844d10::iterator it = m_kGroups.begin(); it != m_kGroups.end(); ++it)
    {
        Inner_00844d10* pInner = (Inner_00844d10*)it->second;
        for (InnerBase_00844d10::iterator itObject = pInner->begin(); itObject != pInner->end(); ++itObject)
        {
            itObject->second.m_pObject->Stop();
            itObject->second.Clear();
        }
        delete pInner;
    }
    m_kGroups.clear();
    ClearOwnerMap_008474b0();
}
