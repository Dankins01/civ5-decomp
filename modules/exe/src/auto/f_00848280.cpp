// c5d-cflags: -/EHsc -/GL
#include <map>
#include "FStringA.h"
// std::map<FireWorks string, Value>::_Erase (recursive subtree delete), emitted on its own:
// for each node the value's reference is dropped (the object deletes itself at zero), then
// the key string gives its characters back, then the node goes back through the global
// operator delete (folded into FireFreeAligned, 0x0045e080).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what the destructor needs is declared.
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
};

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

// src: GUESS (confidence: low)
struct Value_00848280
{
    int m_a00[2];                        // +0x00
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_pObject;           // +0x08
};

// src: LIB 0x00848280
template void std::_Tree<std::_Tmap_traits<SaveString_007975e0, Value_00848280, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, Value_00848280> >, false> >::_Erase(_Nodeptr);
