// c5d-cflags: -/EHsc -/GL
#include <malloc.h>
#include <vector>
extern "C" void* FSBAAllocate(size_t nSize);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject(void* pvBlock);
inline void* MallocAligned_0043ada0(size_t nSize, size_t nAlignment)
{
    void* p = FSBAAllocate((nSize + nAlignment - 1) & ~(nAlignment - 1));
    if (p == 0)
        p = _aligned_malloc(nSize, nAlignment);
    return p;
}
inline void FreeAligned_0043ada0(void* p)
{
    if (!TryFreeSmallObject(p))
        free(p);
}
template <typename T>
// src: GUESS (confidence: low)
class Allocator_0043ada0 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_0043ada0<U> other; };
    Allocator_0043ada0() {}
    template <typename U> Allocator_0043ada0(const Allocator_0043ada0<U>&) {}
    T* allocate(size_t uiCount) { return (T*)MallocAligned_0043ada0(uiCount * sizeof(T), 4); }
    void deallocate(T* pBlock, size_t) { FreeAligned_0043ada0(pBlock); }
};
// src: GUESS (confidence: low)
class Text_0043ada0 {
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Text_0043ada0();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0043ada0 {
    void operator delete(void* pvBlock) { FreeAligned_0043ada0(pvBlock); }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Text_0043ada0 m_kText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_0043ada0 {
public:
    virtual ~Items_0043ada0();
private:
    int m_ai04[3];  // src: GUESS (confidence: low)
    std::vector<Item_0043ada0*, Allocator_0043ada0<Item_0043ada0*> > m_kItems;  // src: GUESS (confidence: low)
};
Items_0043ada0::~Items_0043ada0()
{
    for (std::vector<Item_0043ada0*, Allocator_0043ada0<Item_0043ada0*> >::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
    {
        delete *it;
        *it = 0;
    }
    m_kItems.clear();
}
