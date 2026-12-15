// c5d-cflags: -/EHsc -/GL
#include <list>
#include <vector>
#include "FStringA.h"
// std::list::erase(iterator) for elements holding a std::vector<int> and a std::list of
// string entries: unlinks the node, frees the vector's block, clears the inner list (its
// clear() is f_0083f8b0) and frees its head, frees the node through the global operator
// delete (folded into FireFreeAligned, 0x0045e080) and returns the next node.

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
struct Elem_0083f8b0
{
    int m_iValue;                        // +0x00
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;       // +0x04
};

// src: GUESS (confidence: low)
struct Elem_008624b0
{
    int m_a00[2];                                  // +0x00
    // src: GUESS (confidence: low)
    std::list<Elem_0083f8b0> m_kEntries;           // +0x08
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues;                    // +0x14
};

// src: LIB 0x008624b0
template std::list<Elem_008624b0, std::allocator<Elem_008624b0> >::iterator
std::list<Elem_008624b0, std::allocator<Elem_008624b0> >::erase(const_iterator);
