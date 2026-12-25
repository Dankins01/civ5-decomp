// c5d-cflags: -/EHsc -/GL +/GS-
// Replaces a text by two pieces of itself, both taken with the same separator, put together.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x0045ef70]
    void GetFirst_0045ef70(SaveString_007975e0& strPart, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045f130]
    void GetSecond_0045f130(SaveString_007975e0& strPart, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iIndex, int iLength, const char* szText, int iOffset);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    // src: GUESS (confidence: low) [0x005858f0]
    void KeepParts(char cSeparator);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_005858f0
{
    // src: GUESS (confidence: low) [0x00466be0]
    StringBuffer_005858f0(SaveString_007975e0& kString);
    char m_ac[0x20c];  // src: GUESS (confidence: low)
};

void SaveString_007975e0::KeepParts(char cSeparator)
{
    SaveString_007975e0 strFirst;
    StringBuffer_005858f0 kFirstBuffer(strFirst);
    SaveString_007975e0 strSecond;
    StringBuffer_005858f0 kSecondBuffer(strSecond);
    GetFirst_0045ef70(strFirst, cSeparator);
    GetSecond_0045f130(strSecond, cSeparator);
    strFirst.Insert(strFirst.GetLength(), strSecond.GetLength(), strSecond.m_pszData, 0);
    Assign(strFirst.GetLength(), strFirst.m_pszData, 0);
}
