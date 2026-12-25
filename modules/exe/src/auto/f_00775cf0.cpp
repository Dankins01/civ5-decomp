// c5d-cflags: -/EHsc -/GL
// Deletes every one of the named values.
#include <map>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;  // src: GUESS (confidence: low)
};
// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;
// src: GUESS (confidence: low)
struct TreeNodes_00775cf0 : TreeMap_00426bb0
{
    // src: GUESS (confidence: low)
    typedef _Node Node;
};
// The tree's nodes go back through the plain free hook here.
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_00775cf0::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}
// src: GUESS (confidence: low) [0x02c62eb0]
extern const TreeMap_00426bb0 g_kValues_00775c90;
// src: GUESS (confidence: low)
class Value_00775cf0
{
public:
    // src: GUESS (confidence: low)
    virtual void Delete(int iOption);
};

// src: GUESS (confidence: low) [0x00775cf0]
void DeleteValues_00775cf0()
{
    TreeMap_00426bb0& kValues = (TreeMap_00426bb0&)g_kValues_00775c90;
    for (TreeMap_00426bb0::iterator it = kValues.begin(); it != kValues.end(); ++it)
    {
        if (it->second.m_v)
            ((Value_00775cf0*)it->second.m_v)->Delete(1);
    }
    kValues.clear();
}
