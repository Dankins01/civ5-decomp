// c5d-cflags: -/EHsc -/GL
// Empties an unknown object's map (at +0x8; the tree in f_00848280.cpp) with clear(), which
// erases every node from the root (_Erase, 0x00848280) and points the head back at itself.
// The owner's name is a stand-in; the declarations are the same as in f_00848280.cpp.
#include <map>
#include "FStringA.h"
// std::map<FireWorks string, Value>::_Erase (recursive subtree delete), emitted on its own:
// for each node the value's reference is dropped (the object deletes itself at zero), then
// the key string gives its characters back, then the node goes back through the global
// operator delete (folded into FireFreeAligned, 0x0045e080).

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what the destructor needs is declared.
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

// src: GUESS (confidence: low)
class Owner_00869480
{
public:
    void ClearMap();

private:
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    std::_Tree<std::_Tmap_traits<SaveString_007975e0, Value_00848280, std::less<SaveString_007975e0>, std::allocator<std::pair<const SaveString_007975e0, Value_00848280> >, false> > m_kMap;   // +0x08
};

// src: GUESS (confidence: low) [0x00869480]
void Owner_00869480::ClearMap()
{
    m_kMap.clear();
}
