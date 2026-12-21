// c5d-cflags: +/Oy- -/GL -/EHsc +/GS-
// vector<string>::_Umove (VC9 STL): std::_Uninit_move with the swap-move tag.
#include <memory>
#include <string>

// std::_Uninit_move<string*, string*, allocator<string> >, under a short name.
// src: LIB [0x0040ec90]
std::string* UninitMove_0040ec90(std::string* first, std::string* last, std::string* dest, std::allocator<std::string>& alloc, std::_Swap_move_tag, std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
class StringVector_0040e5c0 {
public:
    std::string* Move(std::string* first, std::string* last, std::string* dest);
    std::allocator<std::string> m_kAlloc;  // src: LIB
};

// src: LIB [0x0040e5c0]
std::string* StringVector_0040e5c0::Move(std::string* first, std::string* last, std::string* dest) {
    return UninitMove_0040ec90(first, last, dest, m_kAlloc, std::_Move_cat(dest), std::_Range_checked_iterator_tag());
}
