// c5d-cflags: -/EHsc -/GL
// std::map::find (VC9 <xtree>) with keys that are compared without regard to case.
#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct StrLess_004f1840
{
    bool operator()(const char* szA, const char* szB) const { return _stricmp(szA, szB) < 0; }
};

// src: GUESS (confidence: low)
typedef std::map<const char*, int, StrLess_004f1840> StrMap_004f1840;

// src: LIB [0x004f1840]
template StrMap_004f1840::iterator StrMap_004f1840::_Mybase::find(const StrMap_004f1840::key_type&);
