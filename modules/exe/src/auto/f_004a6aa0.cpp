// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Item_004a6aa0 {
    Item_004a6aa0(const Item_004a6aa0& kOther);
    ~Item_004a6aa0();
    int m_ai0[134];  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_004a6aa0>::_Insert_n(const_iterator, size_type, const Item_004a6aa0&);
template std::vector<Item_004a6aa0>::iterator std::vector<Item_004a6aa0>::insert(const_iterator, const Item_004a6aa0&);
