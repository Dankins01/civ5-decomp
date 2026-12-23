// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Item_00783a10 {
    Item_00783a10();
    Item_00783a10(const Item_00783a10& kOther);
    ~Item_00783a10();
    int m_ai0[18];  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_00783a10>::_Insert_n(const_iterator, size_type, const Item_00783a10&);
template <> std::vector<Item_00783a10>::iterator std::vector<Item_00783a10>::erase(const_iterator, const_iterator);
template void std::vector<Item_00783a10>::resize(size_type, Item_00783a10);
