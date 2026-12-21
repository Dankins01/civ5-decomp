// c5d-cflags: -/EHsc -/GL
// std::map<const char*, int, StrLess_00868c60>::find (the map from f_00868c60.cpp): the
// lower bound (_Lbound, 0x0058c0b0), unless that's the end or the key sorts before it.
#include <map>
#include <string.h>

// Declared the same way in f_00868c60.cpp.
// src: GUESS (confidence: low)
struct StrLess_00868c60
{
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};

// src: LIB [0x00868af0]
typedef std::map<const char*, int, StrLess_00868c60> StrMap_00868c60;

// src: LIB [0x00868c60]
template StrMap_00868c60::iterator StrMap_00868c60::_Mybase::find(const char* const&);
