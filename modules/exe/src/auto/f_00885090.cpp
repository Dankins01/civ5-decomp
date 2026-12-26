// c5d-cflags: -/EHsc -/GL +/GS-
// Plays a script's sound: from a given file, or from the script's record, which the player then keeps.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x009d2e91]
extern const char g_szText_009d2e91[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_00885090 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00885090() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00885090()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00422de0]
    String_00885090& operator=(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_00885090& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
};
// src: GUESS (confidence: low)
struct Room_00885090
{
    // src: GUESS (confidence: low) [0x0045da80]
    Room_00885090(String_00885090& strOwner);
    int m_aiHeader[3];  // src: GUESS (confidence: low)
    char m_acData[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00884630
{
public:
    // src: GUESS (confidence: low) [0x0086d8d0]
    Record_00884630();
    // src: GUESS (confidence: low) [0x0086e190]
    ~Record_00884630();
    // src: GUESS (confidence: low) [0x00884630]
    Record_00884630& operator=(const Record_00884630& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00885090& GetFile() { return (String_00885090&)m_pszFile; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    char m_ac08[0x78];  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    unsigned int m_uiScript;  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
    bool m_b8c;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char* m_pszFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    bool IsInitialized() const;
    // src: GUESS (confidence: low) [0x0086ce40]
    void* FindItem(unsigned int uiScript);
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iScript, bool bFull);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low)
class Player_00884f70
{
public:
    // src: GUESS (confidence: low) [0x00885090]
    bool PlayScript(unsigned int uiScript, int iKind, int iVariation, const String_00885090* pstrFile, bool bFull,
                    int iFlags, bool bKeep);
private:
    // src: GUESS (confidence: low) [0x00884900]
    int FindVariation(unsigned int uiScript);
    // src: GUESS (confidence: low) [0x00884f70]
    bool Play(int iKind, int iVariation, bool bFull, int iFlags);
    // src: GUESS (confidence: low) [0x00884e50]
    bool PlayFile(const String_00885090& strFile, int iVariation, int iFlags, bool bLoop);
    int m_i00;  // src: GUESS (confidence: low)
    Record_00884630 m_kRecord;  // src: GUESS (confidence: low)
    bool m_bRecord;  // src: GUESS (confidence: low)
    char m_ac9d[7];  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
    char m_aca5[0xb];  // src: GUESS (confidence: low)
    int m_ib0;  // src: GUESS (confidence: low)
};

bool Player_00884f70::PlayScript(unsigned int uiScript, int iKind, int iVariation, const String_00885090* pstrFile,
                                 bool bFull, int iFlags, bool bKeep)
{
    if (!g_pkEngine_00665d50->IsInitialized())
        return false;
    if (pstrFile == 0 && g_pkEngine_00665d50->FindItem(uiScript) == 0)
        return false;
    if (bKeep)
        m_bKeep = true;
    const int iFound = FindVariation(uiScript);
    if (iFound != -1)
        iVariation = iFound;
    if (bKeep && m_bRecord)
        return Play(iKind, iVariation, bFull, iFlags);
    String_00885090 strFile;
    Room_00885090 kRoom(strFile);
    strFile.Assign(0, g_szText_009d2e91, 0);
    if (pstrFile != 0)
        strFile.Set(*pstrFile);
    else
    {
        Record_00884630 kRecord;
        m_ib0 = 0;
        kRecord.m_b8c = false;
        kRecord.m_uiScript = uiScript;
        kRecord.m_i80 = 0;
        kRecord.m_iKind = iKind;
        kRecord.m_i04 = 0;
        kRecord.m_i00 = 0;
        strFile = g_pkEngine_00665d50->GetDeviceName(uiScript, bFull);
        if (bFull)
            kRecord.GetFile().Set(strFile);
        if (!m_bRecord)
        {
            m_kRecord = kRecord;
            m_bRecord = true;
        }
    }
    const bool bPlayed = PlayFile(strFile, iVariation, iFlags, false);
    m_bKeep = false;
    return bPlayed;
}
