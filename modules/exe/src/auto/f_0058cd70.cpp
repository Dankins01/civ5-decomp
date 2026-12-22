// std::map::find (VC9 <xtree>) for the C-string-keyed map of f_0058c040.cpp.
#include <map>
#include <string.h>

// Declared as in f_0058c040.cpp.
// src: GUESS (confidence: medium)
struct StringLess_0058c040
{
    // src: GUESS (confidence: medium)
    bool operator()(const char* szA, const char* szB) const { return strcmp(szA, szB) < 0; }
};

// src: GUESS (confidence: low)
struct Value_0058c040
{
    // src: GUESS (confidence: low)
    int m_aiData[48];
};

// src: GUESS (confidence: low)
typedef std::map<const char*, Value_0058c040, StringLess_0058c040> Map_0058c040;

// Built in f_0058c040.cpp.
// src: LIB [0x0058c040]
template <> Map_0058c040::_Mybase::_Nodeptr Map_0058c040::_Mybase::_Lbound(const char* const&) const;

// src: LIB [0x0058cd70]
template Map_0058c040::_Mybase::iterator Map_0058c040::_Mybase::find(const char* const&);
