// c5d-cflags: -/GL -/EHsc
// std::_Tree::erase of one entry (VC9 <xtree>) for a value that ends with a string: takes the node out, rebalances the
// tree and frees the node with its string.
#include <map>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct V5f3cd0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strValue;
};

typedef std::_Tree<std::_Tmap_traits<int, V5f3cd0, std::less<int>, std::allocator<std::pair<const int, V5f3cd0> >, false> > Tree_005f3cd0;

// Gives the tree's protected node type a public name.
// src: GUESS (confidence: low)
struct TreeNodes_005f36c0 : Tree_005f3cd0
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};

// The tree's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_005f36c0::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}

// src: LIB [0x005f36c0]
template Tree_005f3cd0::iterator Tree_005f3cd0::erase(const_iterator);
