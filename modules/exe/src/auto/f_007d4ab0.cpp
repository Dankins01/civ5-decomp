// c5d-cflags: -/EHsc
#include "FStringA.h"
// Copies a FireWorks string into the object's text string (+0x150).

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Owner_007d4a90
{
    unsigned char m_pad0[0xc];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;     // +0x00c
    unsigned char m_pad10[0x150 - 0x10];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strText;     // +0x150

    void SetName(const SaveString_007975e0& strName);
    void SetText(const SaveString_007975e0& strText);
};

// src: GUESS (confidence: low) [0x007d4ab0]
void Owner_007d4a90::SetText(const SaveString_007975e0& strText)
{
    m_strText = strText;
}
