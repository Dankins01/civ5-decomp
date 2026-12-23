// c5d-cflags: -/EHsc -/GL
// Destructor of an object with three vectors and a map; the members are destroyed last first.
#include <map>

// src: GUESS (confidence: low)
struct V6478f0
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

typedef std::_Tree<std::_Tmap_traits<int, V6478f0, std::less<int>, std::allocator<std::pair<const int, V6478f0> >, false> > Tree_006478f0;

// Built elsewhere for the game's own element type, so these are only declared here.
// src: LIB [0x00647300]
template <> std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::iterator std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::erase(std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::const_iterator);
// src: LIB [0x00647640]
template <> void std::_Tree<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::_Erase(std::_Tree_nod<std::_Tmap_traits<int,V6478f0,std::less<int>,std::allocator<std::pair<int const ,V6478f0> >,0> >::_Node *);


// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The tree's nodes go back through FStringFree.
// src: GUESS (confidence: low)
struct TreeNodes_00648360 : public Tree_006478f0
{
    // src: GUESS (confidence: low)
    typedef Tree_006478f0::_Node Node;
};
// src: GUESS (confidence: low)
template <> inline void std::allocator<TreeNodes_00648360::Node>::deallocate(pointer pNode, size_type)
{
    FStringFree(pNode);
}
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// std::vector's four words with nothing to destroy in the elements.
// src: GUESS (confidence: low)
struct Vector_00648360
{
    // src: GUESS (confidence: low)
    ~Vector_00648360()
    {
        if (m_pFirst)
            FStringFree(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};
// The same over FireWorks' aligned store.
// src: GUESS (confidence: low)
struct AlignedVector_00648360
{
    // src: GUESS (confidence: low)
    ~AlignedVector_00648360()
    {
        if (m_pFirst)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};

// src: GUESS (confidence: low)
class Object_00648360
{
public:
    // src: GUESS (confidence: low) [0x00648360]
    ~Object_00648360();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vector_00648360 m_k04;
    // src: GUESS (confidence: low)
    char m_pad14[0x1c];
    // src: GUESS (confidence: low)
    AlignedVector_00648360 m_k30;
    // src: GUESS (confidence: low)
    char m_pad40[8];
    // src: GUESS (confidence: low)
    Tree_006478f0 m_kTree;
    // src: GUESS (confidence: low)
    char m_pad54[0xc];
    // src: GUESS (confidence: low)
    Vector_00648360 m_k60;
};

Object_00648360::~Object_00648360()
{
}
