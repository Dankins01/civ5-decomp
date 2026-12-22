// c5d-cflags: -/EHsc
// std::_Tree::_Buynode() for a tree with 8-byte values, emitted on its own: allocates a node through the
// small-block allocator, clears its links and marks it black and not nil.
#include <map>
#include <malloc.h>

// FSBAAllocate (src/fsba/FSBA.cpp), under its own name here so the linker does not inline that file.
// src: GUESS (confidence: medium) [0x0045dbe0]
void* SmallBlockAlloc_0045dbe0(unsigned int uiSize);

// Tries the small-block allocator first, then the CRT.
// src: GUESS (confidence: low)
inline void* AllocSmall_004824b0(unsigned int uiSize, unsigned int uiAlign)
{
    void* p = SmallBlockAlloc_0045dbe0(uiSize);
    if (p == 0)
        p = _aligned_malloc(uiSize, uiAlign);
    return p;
}

// src: GUESS (confidence: low)
template <typename T>
class Allocator_004824b0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_004824b0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004824b0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004824b0(const Allocator_004824b0<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)AllocSmall_004824b0(uiCount * sizeof(T), __alignof(T)); }
};

// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<int, int, std::less<int>, Allocator_004824b0<std::pair<const int, int> >, false> >
    Tree_004824b0;

// src: LIB [0x004824b0]
template Tree_004824b0::_Nodeptr Tree_004824b0::_Buynode();
