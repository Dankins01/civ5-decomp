// c5d-cflags: -/GL -/EHsc +/GS-
// stdext::_Unchecked_move_backward over StringPair_007cda80 (VC9 STL dispatch wrapper): passes
// the iterator tags on to std::_Move_backward_opt (0x007cda30, f_007cda30.cpp), emitted on its
// own. The declarations are the same as in f_007cda30.cpp.
#include <algorithm>
#include <string>
#include <vector>
#include <utility>

typedef std::pair<std::string, std::string> StringPair_007cda80;

// src: LIB [0x007cdd40]
template StringPair_007cda80* stdext::_Unchecked_move_backward<StringPair_007cda80*, StringPair_007cda80*>(StringPair_007cda80*, StringPair_007cda80*, StringPair_007cda80*);
