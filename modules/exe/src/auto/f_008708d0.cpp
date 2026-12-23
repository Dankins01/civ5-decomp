// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low) [0x00a16e20]
extern const char g_szFile_008708d0[];
template <class T> class Alloc_008708d0 {
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef Alloc_008708d0<U> other; };
    Alloc_008708d0() {}
    Alloc_008708d0(const Alloc_008708d0&) {}
    template <class U> Alloc_008708d0(const Alloc_008708d0<U>&) {}
    pointer allocate(size_type uiCount) { return (pointer)FireMallocAligned(sizeof(T) * uiCount, 4, g_szFile_008708d0, 411, 12, 0); }
    void deallocate(pointer pkMemory, size_type) { FireFreeAligned(pkMemory); }
    void construct(pointer pkMemory, const T& kValue) { ::new (pkMemory) T(kValue); }
    void destroy(pointer pkObject) { pkObject->~T(); }
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};

typedef std::vector<unsigned int, Alloc_008708d0<unsigned int> > IndexVector_008708d0;
template <> void IndexVector_008708d0::_Insert_n(const_iterator, size_type, const unsigned int&);
// src: GUESS (confidence: low)
struct Object_008708d0 {
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_008708d0 {
public:
    void Free(Object_008708d0* pkObject);
    std::vector<Object_008708d0*, Alloc_008708d0<Object_008708d0*> > m_kObjects;  // src: GUESS (confidence: low)
    IndexVector_008708d0 m_kFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008708d0]
void Pool_008708d0::Free(Object_008708d0* pkObject)
{
    if (pkObject->m_iIndex != -1)
    {
        unsigned int uiIndex = pkObject->m_iIndex;
        m_kFree.push_back(uiIndex);
        pkObject->m_iIndex = -1;
    }
}
