// c5d-cflags: -/EHsc -/GL
// std::map<const char*, int, StrLess_0058c0b0>::find (the map from f_0058c0b0.cpp): the
// lower bound (_Lbound, 0x0058c0b0), unless that's the end or the key sorts before it.
#include <map>
#include <string.h>

// Declared the same way in f_0058c0b0.cpp.
// src: GUESS (confidence: low)
struct StrLess_0058c0b0
{
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};

// src: LIB [0x0058c0b0]
typedef std::map<const char*, int, StrLess_0058c0b0> StrMap_0058c0b0;

// src: LIB [0x0058cdf0]
template StrMap_0058c0b0::iterator StrMap_0058c0b0::_Mybase::find(const char* const&);
