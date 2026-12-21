// c5d-cflags: +/Oy- -/GL -/EHsc +/GS-
// stdext::_Unchecked_move_backward over strings (VC9 STL).
#include <string>
#include <xutility>

// std::_Move_backward_opt<string*, string*>, under a short name.
// src: LIB [0x0040e990]
std::string* MoveBackward_0040e990(std::string* first, std::string* last, std::string* dest, std::random_access_iterator_tag, std::_Swap_move_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x0040e620]
std::string* MoveBackward_0040e620(std::string* first, std::string* last, std::string* dest) {
    return MoveBackward_0040e990(first, last, dest, std::_Iter_random(first, dest), std::_Move_cat(dest), std::_Range_checked_iterator_tag());
}
