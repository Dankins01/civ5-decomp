// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of a range (VC9 <xtree>) for a std::set of 0x94-byte elements (see f_00565e50), emitted on
// its own.
#include <set>

// src: GUESS (confidence: low)
struct Elem_00566600
{
    // src: GUESS (confidence: low)
    bool operator<(const Elem_00566600& kOther) const { return m_ai[0] < kOther.m_ai[0]; }

    int m_ai[37];
};

// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tset_traits<Elem_00566600, std::less<Elem_00566600>, std::allocator<Elem_00566600>, false> > Tree_00566600;

// Shared with other trees, so only declared here.
// src: LIB [0x00565e50]
template <> Tree_00566600::iterator Tree_00566600::erase(Tree_00566600::const_iterator);

// src: LIB [0x00566600]
template Tree_00566600::iterator Tree_00566600::erase(const_iterator, const_iterator);
