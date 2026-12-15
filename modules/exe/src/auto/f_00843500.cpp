// c5d-cflags: -/EHsc -/GL
#include <map>

// std::map<int, RefPtr>::_Erase (recursive subtree delete), emitted on its own: each value's
// reference is dropped (the object deletes itself at zero) before the node goes back
// through the FireWorks global operator delete, which the linker folded into
// FireFreeAligned (0x0045e080).

// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    ~RefPtr_00843500()
    {
        if (m_pObject)
            m_pObject->DecRef();
    }
};

// src: LIB 0x00843500
template void std::_Tree<std::_Tmap_traits<int, RefPtr_00843500, std::less<int>, std::allocator<std::pair<const int, RefPtr_00843500> >, false> >::_Erase(_Nodeptr);
