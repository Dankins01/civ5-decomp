// c5d-cflags: -/EHsc -/GL
// Adds an item to the list under the next 24-bit number, then updates the list.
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
class Item_007bae90
{
public:
    char m_pad00[0x30];
    unsigned int m_uiNumber;  // +0x30, src: GUESS (confidence: low)
};

// The vector's own functions are emitted elsewhere; only its inline ones are used here.
// src: LIB
extern template class std::vector<Item_007bae90*, Allocator_007bae90<Item_007bae90*> >;

// src: GUESS (confidence: low)
class List_00645f00
{
public:
    // src: GUESS (confidence: low) [0x00645f00]
    void Add(Item_007bae90* pItem);
    // src: GUESS (confidence: low) [0x00645e80]
    void Update();
    int m_00;
    std::vector<Item_007bae90*, Allocator_007bae90<Item_007bae90*> > m_apItems;  // +0x04, src: GUESS (confidence: medium)
    int m_aiPad14[12];
    unsigned int m_uiNextNumber;  // +0x44, src: GUESS (confidence: low)
};

void List_00645f00::Add(Item_007bae90* pItem)
{
    if (pItem)
    {
        pItem->m_uiNumber = m_uiNextNumber | 0xff000000;
        m_uiNextNumber = (m_uiNextNumber + 1) & 0xffffff;
        m_apItems.push_back(pItem);
        Update();
    }
}
