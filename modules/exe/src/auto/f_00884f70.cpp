// c5d-cflags: -/EHsc -/GL +/GS-
// Plays the sound again if it is the one of this kind that is set.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_00884f70 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00884f70() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x00422de0]
    void Set(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData)[-1].m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class StringRoom_00884f70
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_00884f70(String_00884f70& strUser);

    char m_ac00[0x110];
};
// src: GUESS (confidence: low)
class Sounds_00884f70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetFileName(int iSound, bool bOther);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sounds_00884f70* g_pSounds_00884f70;
// src: EXE [0x009d2e90]
extern const char g_szEmpty_009d2e90[];
// src: GUESS (confidence: low)
class Player_00884f70
{
public:
    // src: GUESS (confidence: low) [0x00884f70]
    bool Play(int iKind, int iUnknown, bool bOther, int iUnknown2);
    // src: GUESS (confidence: low) [0x00884e50]
    bool PlayFile(const String_00884f70& strFile, int iUnknown, int iUnknown2, bool bUnknown);

    char m_ac00[0x88];
    int m_iSound;             // +0x88
    char m_ac8c[8];
    int m_iKind;              // +0x94
    String_00884f70 m_strFile;  // +0x98
    bool m_bSet;              // +0x9c
    char m_ac9d[7];
    bool m_ba4;
};

bool Player_00884f70::Play(int iKind, int iUnknown, bool bOther, int iUnknown2)
{
    String_00884f70 strFile;
    StringRoom_00884f70 kRoom(strFile);
    strFile.Assign(0, g_szEmpty_009d2e90, 0);
    if (m_bSet && m_iKind == iKind && m_iKind != 2)
    {
        strFile.Set(g_pSounds_00884f70->GetFileName(m_iSound, bOther));
        if (bOther)
            m_strFile.Assign(strFile.GetLength(), strFile.GetText(), 0);
        bool bPlayed = PlayFile(strFile, iUnknown, iUnknown2, true);
        m_ba4 = false;
        strFile.Release();
        return bPlayed;
    }
    strFile.Free();
    return false;
}
