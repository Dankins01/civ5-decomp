// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Lrotate (left rotation while rebalancing the red-black tree) for a tree whose
// entries are 8 bytes. Every such tree compiles to this same code and the linker keeps one
// copy, so it's written on the TreeMap_006700b0 (f_00665eb0.cpp), the 8-byte-entry map that
// already has a name.
#include <map>

// src: GUESS (confidence: low)
struct TreeVal_006700b0 {
    int m_v;
};

// src: LIB [0x006700b0]
typedef std::map<unsigned int, TreeVal_006700b0> TreeMap_006700b0;

// src: LIB [0x00852fd0]
template void TreeMap_006700b0::_Mybase::_Lrotate(TreeMap_006700b0::_Mybase::_Nodeptr);
