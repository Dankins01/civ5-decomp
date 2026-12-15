// c5d-cflags: -/EHsc -/GL
#include <list>
#include "FStringA.h"
// std::list::erase(iterator) for elements of an int and a FireWorks string: unlinks the
// node, destroys the string (gives its characters back unless they're the shared empty
// block or marked not-to-free), frees the node through the global operator delete (folded
// into FireFreeAligned, 0x0045e080) and returns the next node.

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
struct Elem_00861cc0
{
    int m_iValue;                        // +0x00
    SaveString_007975e0 m_strName;       // +0x04
};

// src: LIB 0x00861cc0
template std::list<Elem_00861cc0, std::allocator<Elem_00861cc0> >::iterator
std::list<Elem_00861cc0, std::allocator<Elem_00861cc0> >::erase(const_iterator);
