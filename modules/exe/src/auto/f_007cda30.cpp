// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string vector
// std::_Move_backward_opt for pairs of strings: moves [first, last) backwards so it ends at
// dest by swapping each pair into place, and returns the new start. vector::insert uses it.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007cda80;

// src: LIB
template StringPair_007cda80* std::_Move_backward_opt<StringPair_007cda80*, StringPair_007cda80*, std::random_access_iterator_tag>(
    StringPair_007cda80*, StringPair_007cda80*, StringPair_007cda80*,
    std::random_access_iterator_tag, std::_Swap_move_tag, std::_Range_checked_iterator_tag);
