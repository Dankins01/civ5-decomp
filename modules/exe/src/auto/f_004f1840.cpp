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

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x004f1140]
template <> std::_Tree_nod<std::_Tmap_traits<char const *,int,StrLess_004f1840,std::allocator<std::pair<char const * const,int> >,0> >::_Node * std::_Tree<std::_Tmap_traits<char const *,int,StrLess_004f1840,std::allocator<std::pair<char const * const,int> >,0> >::_Lbound(char const * const &)const ;

// src: LIB [0x004f1840]
template StrMap_004f1840::iterator StrMap_004f1840::_Mybase::find(const StrMap_004f1840::key_type&);
