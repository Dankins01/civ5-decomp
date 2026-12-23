// c5d-cflags: -/EHsc -/GL -/arch:SSE2
#include <list>
// src: GUESS (confidence: low)
struct Elem_00622fa0 {
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_00622fa0(unsigned int uiSize);
void FireFree_00622fa0(void* pBlock);
template <class T> class Al_00622fa0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_00622fa0<U> other; };
    Al_00622fa0() {}
    Al_00622fa0(const Al_00622fa0&) {}
    template <class U> Al_00622fa0(const Al_00622fa0<U>&) {}
    T* allocate(size_t uiCount) { return (T*)FireMalloc_00622fa0(uiCount * sizeof(T)); }
    void deallocate(T* pBlock, size_t) { FireFree_00622fa0(pBlock); }
};
typedef std::list<Elem_00622fa0, Al_00622fa0<Elem_00622fa0> > List_00622fa0;
template <> void List_00622fa0::_Incsize(size_type);
template void List_00622fa0::_Insert(const_iterator, const Elem_00622fa0&);
