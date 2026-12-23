// c5d-cflags: -/EHsc -/GL
// std::list::sort with a comparison function, as made for a list of plain items whose memory comes from the game's own
// heap.
#include <list>

// src: GUESS (confidence: low) [0x0045e060]
void FreeBlock_00688200(void* pvBlock);

// The allocator of the game's standard containers.
// src: GUESS (confidence: low)
template <class T>
class Allocator_00688200 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U>
    struct rebind
    {
        typedef Allocator_00688200<U> other;
    };

    // src: GUESS (confidence: low)
    Allocator_00688200() {}
    // src: GUESS (confidence: low)
    Allocator_00688200(const Allocator_00688200<T>&) {}
    // src: GUESS (confidence: low)
    template <class U>
    Allocator_00688200(const Allocator_00688200<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    void deallocate(T* pk, size_t) { FreeBlock_00688200(pk); }
};

// src: GUESS (confidence: low)
struct Item_00688200
{
    int m_iItem;
};
// src: GUESS (confidence: low)
typedef bool (*Before_00688200)(Item_00688200, Item_00688200);
// src: GUESS (confidence: low)
typedef std::list<Item_00688200, Allocator_00688200<Item_00688200> > List_00688200;

template void List_00688200::sort<Before_00688200>(Before_00688200);
