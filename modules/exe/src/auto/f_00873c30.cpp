// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Item_00873c30 {
    Item_00873c30(const Item_00873c30& kOther);
    ~Item_00873c30();
    int m_ai0[24];  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_00873c30>::_Insert_n(const_iterator, size_type, const Item_00873c30&);
template std::vector<Item_00873c30>::iterator std::vector<Item_00873c30>::insert(const_iterator, const Item_00873c30&);
