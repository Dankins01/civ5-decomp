// c5d-cflags: -/EHsc
// Reads a setting from the configuration file, and saves the file straight away when it is set to.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A narrow string passed by value.
// src: GUESS (confidence: low)
class String_00495a20 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    ~String_00495a20()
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

// src: GUESS (confidence: medium)
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: medium) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046b930]
    bool GetString(const char* szKey, const char* szDefault, const char* szComment, int iFlags);
    int m_ai[12];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Config_00495a20
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    // src: GUESS (confidence: low)
    virtual void Save();

    // src: GUESS (confidence: low) [0x00495a20]
    bool GetString(const char* szSection, const char* szKey, const char* szDefault, int iFlags,
                   String_00495a20 kComment);

    bool m_bLoaded;           // +0x04, src: GUESS (confidence: low)
    IniFile_0046b580 m_kIni;  // +0x08, src: GUESS (confidence: low)
    bool m_bAutoSave;         // +0x38, src: GUESS (confidence: low)
};

bool Config_00495a20::GetString(const char* szSection, const char* szKey, const char* szDefault, int iFlags,
                                String_00495a20 kComment)
{
    m_kIni.SetSection(szSection);
    bool bResult = m_kIni.GetString(szKey, szDefault, kComment.m_pszData, iFlags);
    if (m_bAutoSave && m_bLoaded)
        Save();
    return bResult;
}
