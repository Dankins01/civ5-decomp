// c5d-cflags: -/EHsc
#include "FStringA.h"
// A bound getter: calls the stored member function on the stored object and hands back a copy
// of the FireWorks string it returns.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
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
class Target_0077e170
{
};

// src: GUESS (confidence: low)
struct Getter_0077e170
{
    Target_0077e170* m_pObject;                                  // +0x00
    SaveString_007975e0 (Target_0077e170::*m_pfnGet)();          // +0x04

    // src: GUESS (confidence: low) [0x0077e170]
    SaveString_007975e0 Get() const;
};

// src: GUESS (confidence: low) [0x0077e170]
SaveString_007975e0 Getter_0077e170::Get() const
{
    SaveString_007975e0 (Target_0077e170::*pfnGet)() = m_pfnGet;
    Target_0077e170* pObject = m_pObject;
    SaveString_007975e0 strResult((pObject->*pfnGet)());
    return strResult;
}
