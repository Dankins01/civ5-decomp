// c5d-cflags: -/EHsc -/GL
// The names of an environment's nine picture files.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class String_0058bc40 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0058bc40() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0058bc40()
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
    void Assign(int iLength, const char* szText, int iOffset);
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class Environment_0058bc40
{
public:
    // src: GUESS (confidence: low) [0x0058bb70]
    void GetFileNames(const char* szName, String_0058bc40* pstrNames);
};

void Environment_0058bc40::GetFileNames(const char* szName, String_0058bc40* pstrNames)
{
    String_0058bc40 strName;
    strName.Assign(szName ? (int)strlen(szName) : 0, szName, 0);
    pstrNames[0].Format("%s_Environment_diffuse.dds", strName.m_pszData);
    pstrNames[8].Format("%s_Environment_reflection.dds", strName.m_pszData);
    for (int i = 1; i < 8; ++i)
        pstrNames[i].Format("%s_Environment_%d.dds", strName.m_pszData, i);
}
