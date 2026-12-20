// Fills uninitialised memory with copies of an element, as std::_Uninit_fill_n does.
#include <string.h>

// src: GUESS (confidence: low)
struct Element_00854020
{
    // src: GUESS (confidence: medium)
    char m_szName[0x40];                // +0x00
    // src: GUESS (confidence: low)
    int m_i40;                          // +0x40
    // src: GUESS (confidence: low)
    int m_i44;                          // +0x44

    // src: GUESS (confidence: low)
    Element_00854020(const Element_00854020& rhs) : m_i40(rhs.m_i40)
    {
        strcpy(m_szName, rhs.m_szName);
        m_i44 = rhs.m_i44;
    }
};

// Placement new.
// src: LIB
inline void* operator new(unsigned int, void* p) throw()
{
    return p;
}

// src: GUESS (confidence: medium) [0x00854020]
void UninitFill_00854020(Element_00854020* pFirst, unsigned int uiCount, const Element_00854020& kValue)
{
    for (; uiCount > 0; --uiCount, ++pFirst)
        new (pFirst) Element_00854020(kValue);
}
