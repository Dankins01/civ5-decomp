// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string vector
// std::_Uninit_copy for pairs of strings: copy-constructs [first, last) into raw memory at
// dest and returns the end of the copies. vector uses it when it grows or is copied.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007de180;

// src: LIB
template StringPair_007de180* std::_Uninit_copy<StringPair_007de180*, StringPair_007de180*,
    std::allocator<StringPair_007de180> >(StringPair_007de180*, StringPair_007de180*,
    StringPair_007de180*, std::allocator<StringPair_007de180>&, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);
