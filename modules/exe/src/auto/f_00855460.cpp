// std::map::find (VC9 <xtree>) for the C-string-keyed map of f_00853dc0.cpp.
#include <map>
#include <string.h>

// Declared as in f_00853dc0.cpp.
// src: GUESS (confidence: low)
struct StrLess_00853dc0
{
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};

// src: GUESS (confidence: low)
struct Value_00853dc0
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

// src: GUESS (confidence: low)
typedef std::map<const char*, Value_00853dc0, StrLess_00853dc0> StrMap_00853dc0;

// Built in f_00853dc0.cpp.
// src: LIB [0x00853dc0]
template <> StrMap_00853dc0::_Mybase::_Nodeptr StrMap_00853dc0::_Mybase::_Lbound(const char* const&) const;

// src: LIB [0x00855460]
template StrMap_00853dc0::_Mybase::iterator StrMap_00853dc0::_Mybase::find(const char* const&);
