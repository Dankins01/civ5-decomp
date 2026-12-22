// c5d-cflags: -/EHsc
#include <vector>
#include <string>
// src: GUESS (confidence: low)
struct Item_004ae890 {
    Item_004ae890(const Item_004ae890& kOther) : m_iKey(kOther.m_iKey), m_kText(kOther.m_kText) {}
    int m_iKey;  // src: GUESS (confidence: low)
    std::string m_kText;  // src: GUESS (confidence: low)
};
template <> void std::vector<Item_004ae890>::_Insert_n(const_iterator, size_type, const Item_004ae890&);
template void std::vector<Item_004ae890>::push_back(const Item_004ae890&);
