// c5d-cflags: -/EHsc -/GL
// Adds a named value to a net message's list, if the name isn't null.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~SaveString_007975e0()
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
struct Elem_007ca7a0
{
    // src: GUESS (confidence: low) [0x007ca7d0]
    Elem_007ca7a0(const char* szName, int iValue);
    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_iValue;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_007d0f10
{
public:
    // src: GUESS (confidence: low) [0x007d0de0]
    void Add(const Elem_007ca7a0& kElem);
    int m_i0;
};
// src: GUESS (confidence: low)
class Message_007d0f10
{
public:
    // src: GUESS (confidence: low) [0x007d0f10]
    void AddValue(const char* szName, int iValue);
    int m_ai00[12];
    List_007d0f10 m_kValues;  // +0x30, src: GUESS (confidence: low)
};

void Message_007d0f10::AddValue(const char* szName, int iValue)
{
    if (szName)
        m_kValues.Add(Elem_007ca7a0(szName, iValue));
}
