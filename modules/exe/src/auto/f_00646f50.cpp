// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low)
struct Item_00646f50 {
    Item_00646f50(const Item_00646f50& kOther);
    ~Item_00646f50();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
namespace std {
template <> void _Uninit_fill_n(Item_00646f50*, unsigned int, const Item_00646f50&, allocator<Item_00646f50>&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
}
template <> void std::vector<Item_00646f50>::_Insert_n(const_iterator, size_type, const Item_00646f50&);
template void std::vector<Item_00646f50>::push_back(const Item_00646f50&);
