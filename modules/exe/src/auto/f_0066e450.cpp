// c5d-cflags: -/EHsc -/GL
// std::map::operator[] for texts by number: finds the number's text, and first adds an empty one if there is none.
#include <map>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

typedef std::map<unsigned int, SaveString_007975e0> Map_0066e450;
typedef std::_Tree<std::_Tmap_traits<unsigned int, SaveString_007975e0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, SaveString_007975e0> >, false> > Tree_0066e450;

// src: LIB [0x0066d3e0]
template <> Tree_0066e450::iterator Tree_0066e450::insert(const_iterator, const value_type&);

// src: LIB [0x0066e450]
template SaveString_007975e0& std::map<unsigned int, SaveString_007975e0>::operator[](const unsigned int&);
