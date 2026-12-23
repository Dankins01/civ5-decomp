// c5d-cflags: -/EHsc -/GL
// Whether any of the nine picture files of an environment is newer than the times kept for them.
#include <windows.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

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
};
// src: GUESS (confidence: low)
class Environment_0058bc40
{
public:
    // src: GUESS (confidence: low) [0x0058bc40]
    bool HasNewerFile(const char* szName, const FILETIME* pTimes);
    // src: GUESS (confidence: low) [0x0058bb70]
    void GetFileNames(const char* szName, String_0058bc40* pstrNames);
};
// src: GUESS (confidence: low) [0x00462920]
void GetFileTime_0058bc40(FILETIME* pTime, const char* szFile);

bool Environment_0058bc40::HasNewerFile(const char* szName, const FILETIME* pTimes)
{
    String_0058bc40 astrNames[9];
    GetFileNames(szName, astrNames);
    for (int i = 0; i < 9; ++i)
    {
        FILETIME kTime;
        GetFileTime_0058bc40(&kTime, astrNames[i].m_pszData);
        if (CompareFileTime(&kTime, &pTimes[i]) == 1)
            return true;
    }
    return false;
}
