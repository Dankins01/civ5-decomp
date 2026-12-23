// c5d-cflags: -/GL -/EHsc
// std::set<unsigned int>::count (VC9 <xtree>): the distance between the two ends of the key's range.
#include <set>

// src: LIB
typedef std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >
    Tree_00669ec0;

// Built in f_00666030.cpp.
// src: LIB [0x00666030]
template <> Tree_00669ec0::_Paircc Tree_00669ec0::_Eqrange(const unsigned int&) const;

// The linker folded this with the set<int> copy of f_00689ae0.cpp.
// src: LIB [0x00689ae0]
template <> void std::_Distance2<Tree_00669ec0::const_iterator, unsigned int>(
    Tree_00669ec0::const_iterator, Tree_00669ec0::const_iterator, unsigned int&, std::bidirectional_iterator_tag);

// src: LIB [0x00669ec0]
template Tree_00669ec0::size_type Tree_00669ec0::count(const unsigned int&) const;
