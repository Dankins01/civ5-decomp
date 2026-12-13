// c5d-cflags: -/EHsc
#include "FDataStream.h"
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string built from a C string.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    explicit SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // c5d-review: undefined alias for FStringA_GetStringInitData, as FStringW.h does,
    // so each call stays a call.
    // src: EXE [0x0045e5c0]
    static void* GetInitData();

    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// A mod the save was made with.
// src: GUESS (confidence: low) [0x007975e0]
struct SaveModEntry_0078bd50
{
    // src: GUESS (confidence: low)
    char m_szId[0x40];
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    unsigned int m_uiVersion;
};

// src: GUESS (confidence: medium) [0x007975e0]
FDataStream& operator<<(FDataStream& kStream, const SaveModEntry_0078bd50& kEntry)
{
    SaveString_007975e0 strId(kEntry.m_szId);
    SaveString_007975e0 strName(kEntry.m_szName);
    kStream << strId;
    kStream << kEntry.m_uiVersion;
    kStream << strName;
    return kStream;
}
