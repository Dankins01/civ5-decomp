// c5d-cflags: -/EHsc
#include <memory>
#include "FStringA.h"
// std::_Destroy_range for {FireWorks string, int, bool} entries (f_00622b50's type), emitted
// on its own.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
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
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Elem_00622b50
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    int m_iValue;                     // +0x04
    bool m_bFlag;                     // +0x08

    // src: GUESS (confidence: low) [0x00621bd0]
    Elem_00622b50(const char* szName, int iValue, bool bFlag);
    // src: GUESS (confidence: low) [0x00622b50]
    Elem_00622b50(const Elem_00622b50& kOther);
};

// src: LIB 0x00623b20
template void std::_Destroy_range<std::allocator<Elem_00622b50> >(Elem_00622b50*, Elem_00622b50*, std::allocator<Elem_00622b50>&, std::_Nonscalar_ptr_iterator_tag);
