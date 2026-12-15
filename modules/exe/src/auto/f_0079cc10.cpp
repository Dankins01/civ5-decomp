// c5d-cflags: -/EHsc -/GL
#include <list>
#include "FStringA.h"

// std::list::_Buynode(next, prev, value) for (FireWorks string, int) elements, emitted on
// its own: allocates the node (FireWorks global operator new, folded into FireMalloc at
// 0x0045e0a0), links it and copies the value. The string copy starts from the shared
// empty block and assigns the source's characters.

// Temporary narrow string (Jah's f_007975e0); only what the copy needs is declared here.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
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

// src: GUESS (confidence: low)
struct Elem_0079cc10
{
    SaveString_007975e0 m_strName;    // +0x00
    // src: GUESS (confidence: low)
    int m_iValue;                     // +0x04
};

// src: LIB 0x0079cc10
template std::list<Elem_0079cc10>::_Nodeptr std::list<Elem_0079cc10>::_Buynode(_Nodeptr, _Nodeptr, const Elem_0079cc10&);
