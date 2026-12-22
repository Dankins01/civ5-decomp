// Appends an item to the owner's list; always succeeds.
// c5d-cflags: -/EHsc -/GL
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_007bae90 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_007bae90<U> other; };
    // src: GUESS (confidence: low)
    Allocator_007bae90() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007bae90(const Allocator_007bae90<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class Item_007bae90;

// The vector's own functions are emitted elsewhere; only its inline ones are used here.
// src: LIB
extern template class std::vector<Item_007bae90*, Allocator_007bae90<Item_007bae90*> >;

// src: GUESS (confidence: low)
class Owner_007bae90
{
public:
    // src: GUESS (confidence: low) [0x007bae90]
    bool Add(Item_007bae90* pItem);

    char m_pad00[0x3c];
    std::vector<Item_007bae90*, Allocator_007bae90<Item_007bae90*> > m_apItems;  // +0x3c, src: GUESS (confidence: medium)
};

bool Owner_007bae90::Add(Item_007bae90* pItem)
{
    m_apItems.push_back(pItem);
    return true;
}
