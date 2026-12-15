// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string vector
// std::_Copy_backward_opt for pairs of strings: assigns [first, last) backwards so it ends at
// dest, and returns the new start. vector::insert uses it.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007dcb70;

// src: LIB
template StringPair_007dcb70* std::_Copy_backward_opt<StringPair_007dcb70*, StringPair_007dcb70*, std::random_access_iterator_tag>(
    StringPair_007dcb70*, StringPair_007dcb70*, StringPair_007dcb70*,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
