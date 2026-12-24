// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (VC9 <xtree>) for a set or map of 264-byte values, the first word their key: finds its
// place and links in a new node, unless the key is there already.
#include <set>

// src: GUESS (confidence: low)
struct Value_00788990
{
    // src: GUESS (confidence: low)
    bool operator<(const Value_00788990& kOther) const { return (unsigned int)m_ai[0] < (unsigned int)kOther.m_ai[0]; }
    int m_ai[66];
};

typedef std::_Tree<std::_Tset_traits<Value_00788990, std::less<Value_00788990>, std::allocator<Value_00788990>, false> > Tree_0078a440;

// Compiled in another file.
// src: LIB [0x00788990]
template <> Tree_0078a440::iterator Tree_0078a440::_Insert(bool, _Nodeptr, const value_type&);

// src: LIB [0x0078a440]
template std::pair<Tree_0078a440::iterator, bool> Tree_0078a440::insert(const value_type&);
