// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase of one element (VC9 <xtree>), for a std::map from numbers to counted pointers.
#include <functional>
#include <map>
#include <xtree>

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class Object_00843720
{
public:
  
    virtual ~Object_00843720();
    __forceinline void Release()
    {
        if (--m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;
};
// src: GUESS (confidence: low)
struct V844150
{
  
    ~V844150()
    {
        if (m_pObject != 0)
            m_pObject->Release();
    }

    Object_00843720* m_pObject;
};
typedef std::_Tmap_traits<int, V844150, std::less<int>, std::allocator<std::pair<const int, V844150> >,
    false> Traits_00843720;
typedef std::_Tree<Traits_00843720> Tree_00843720;

template <> inline void std::allocator<std::_Tree_nod<Traits_00843720>::_Node>::deallocate(pointer pMemory, size_type)
{
    FreeAligned_004959d0(pMemory);
}

// src: LIB [0x00843720]
template Tree_00843720::iterator Tree_00843720::erase(Tree_00843720::const_iterator);
