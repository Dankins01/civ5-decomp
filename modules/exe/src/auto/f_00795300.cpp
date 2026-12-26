// c5d-cflags: -/EHsc -/GL
// Adds an entry with a name, two numbers and a time to a list.
#include <list>
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    __forceinline void operator=(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

struct Elem_00795220
{
    Elem_00795220(const char* szName, int i04, int i08, float f0c) : m_i04(i04), m_i08(i08), m_f0c(f0c)
    {
        if (szName)
            m_strName = szName;
    }

    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_i04;
    int m_i08;
    float m_f0c;
};
// src: LIB [0x00795220]
template <> std::list<Elem_00795220>::_Nodeptr std::list<Elem_00795220>::_Buynode(_Nodeptr, _Nodeptr,
        const Elem_00795220&);
// src: LIB [0x005cd6b0]
template <> void std::list<Elem_00795220>::_Incsize(size_type);

// src: GUESS (confidence: low) [0x02c635bc]
extern std::list<Elem_00795220> g_kEntries_02c635bc;

// src: GUESS (confidence: low) [0x00795300]
void AddEntry_00795300(const char* szName, int i04, int i08, float f0c)
{
    g_kEntries_02c635bc.push_back(Elem_00795220(szName, i04, i08, f0c));
}
