// c5d-cflags: -/EHsc -/GL +/GS-
// Whether a file name holds ".ftsxml", in any case.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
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
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x0045f830]
    int Find(const char* szText, int iStart) const;
};
// Sixteen characters for a string.
// src: GUESS (confidence: low)
struct FixedBuffer_004892e0
{
    // src: GUESS (confidence: low) [0x004892e0]
    FixedBuffer_004892e0(class Text_004892e0& strOwner);
    char m_ac00[0x1c];
};

extern "C" {
// src: LIB
__declspec(dllimport) char* __cdecl _strlwr(char* szText);
}

// src: GUESS (confidence: low) [0x0084bdf0]
bool __stdcall IsFtsXmlName_0084bdf0(const char* szName)
{
    String_0078ff00 strName;
    FixedBuffer_004892e0 kBuffer(reinterpret_cast<Text_004892e0&>(strName));
    strName.Assign(szName ? strlen(szName) : 0, szName, 0);
    _strlwr(strName.m_pszData);
    return strName.Find(".ftsxml", 0) >= 0;
}
