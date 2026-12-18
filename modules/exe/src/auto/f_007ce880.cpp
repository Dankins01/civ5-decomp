// c5d-cflags: -/GL -/EHsc +/GS-
// std::vector<StringPair_007cda80>::_Umove over StringPair_007cda80 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Uninit_move (0x007cda80, f_007cda80.cpp), emitted on its
// own. The declarations are the same as in f_007cda80.cpp.
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007cda80;

// src: LIB [0x007ce880]
template StringPair_007cda80* std::vector<StringPair_007cda80>::_Umove<StringPair_007cda80*>(StringPair_007cda80*, StringPair_007cda80*, StringPair_007cda80*);
