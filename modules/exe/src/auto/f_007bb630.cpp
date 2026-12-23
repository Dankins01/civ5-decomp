// c5d-cflags: -/EHsc -/arch:SSE2
#include <deque>
// src: GUESS (confidence: low)
struct Elem_007bb630 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
    int m_iF;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_007bb630(unsigned int uiSize);
void FireFree_007bb630(void* pBlock);
template <class T> class Al_007bb630 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_007bb630<U> other; };
    Al_007bb630() {}
    Al_007bb630(const Al_007bb630&) {}
    template <class U> Al_007bb630(const Al_007bb630<U>&) {}
    T* allocate(size_t uiCount) { return (T*)FireMalloc_007bb630(uiCount * sizeof(T)); }
    void deallocate(T* pBlock, size_t) { FireFree_007bb630(pBlock); }
};
typedef std::deque<Elem_007bb630, Al_007bb630<Elem_007bb630> > Deque_007bb630;
template <> void Deque_007bb630::_Growmap(size_type);
template void Deque_007bb630::push_back(const Elem_007bb630&);
