// c5d-cflags: -/EHsc
#include "FDataStream.h"
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string built from a C string.
// src: GUESS (confidence: low) [0x00797430]
class SaveString_00797430 : public FStringA
{
public:
    explicit SaveString_00797430(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    ~SaveString_00797430()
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

// A DLC package the save was made with.
// src: GUESS (confidence: low) [0x00797430]
struct SaveDlcEntry_0078bd50
{
    // src: GUESS (confidence: medium)
    GUID m_kId;
    // src: GUESS (confidence: low)
    char m_szName[0x200];
    // src: GUESS (confidence: low)
    unsigned int m_uiVersion;
};

// src: GUESS (confidence: medium) [0x00797430]
FDataStream& operator<<(FDataStream& kStream, const SaveDlcEntry_0078bd50& kEntry)
{
    SaveString_00797430 strName(kEntry.m_szName);
    kStream << kEntry.m_kId.Data1;
    kStream << kEntry.m_kId.Data2;
    kStream << kEntry.m_kId.Data3;
    for (unsigned int i = 0; i < 8; ++i)
        kStream << reinterpret_cast<const char&>(kEntry.m_kId.Data4[i]);
    kStream << kEntry.m_uiVersion;
    kStream << strName;
    return kStream;
}
