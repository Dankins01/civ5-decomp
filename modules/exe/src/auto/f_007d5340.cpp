// c5d-cflags: -/EHsc
// Puts the game's name and version text into the global application record.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    SaveString_007975e0(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    static void* GetInitData(); // src: EXE [0x0045e5c0]
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    SaveString_007975e0& operator=(const SaveString_007975e0& kOther)
    {
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
        return *this;
    }
};

// src: GUESS (confidence: low)
struct AppInfo_007d5340
{
    // src: GUESS (confidence: low)
    char m_pad00[0x94];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;
    // src: GUESS (confidence: low)
    char m_pad98[0x24];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strVersion;
};
// src: GUESS (confidence: low) [0x060273e8]
extern AppInfo_007d5340* g_pAppInfo_060273e8;

// src: GUESS (confidence: low) [0x007d5340]
void SetAppNameAndVersion_007d5340()
{
    g_pAppInfo_060273e8->m_strName = SaveString_007975e0("Civilization V", 14);
    g_pAppInfo_060273e8->m_strVersion = SaveString_007975e0("1.00", 4);
}
