// c5d-cflags: -/GL -/EHsc +/GS-
// std::vector<StringPair_007de180>::_Ucopy over StringPair_007de180 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Uninit_copy (0x007de180, f_007de180.cpp), emitted on its
// own. The declarations are the same as in f_007de180.cpp.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007de180;

// src: LIB [0x007dffa0]
template StringPair_007de180* std::vector<StringPair_007de180>::_Ucopy<StringPair_007de180*>(StringPair_007de180*, StringPair_007de180*, StringPair_007de180*);
