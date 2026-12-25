// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads the volume of a sound category from the user's settings, a number from 0 to 100, and sets the category to it.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low)
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0084a090 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0084a090() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0084a090()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(unsigned int uiWhere, int iLength, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class Room_0084a090
{
public:
    // src: GUESS (confidence: low) [0x00849fc0]
    Room_0084a090(Text_0084a090& strUser);
    char m_ac00[0x70];  // src: GUESS (confidence: low)
};
// src: EXE [0x009ca370]
extern const char g_szSection_009ca370[];
// src: GUESS (confidence: low)
class Settings_0084a090
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual int Read(const char* szSection, const char* szName, int* piValue, const char* szHelp, int iDefault);
};
// src: GUESS (confidence: low)
class Category_0084a090
{
public:
    // src: GUESS (confidence: low) [0x0087e340]
    void SetVolume(float fVolume);
};
// src: GUESS (confidence: low)
class Device_0084a090
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Find(int iKind, const char* szName, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00841a00]
    Category_0084a090* GetCategory(int iCategory);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_0084a090* g_pDevice_0084a090;
// src: GUESS (confidence: low)
class Sounds_0084a090
{
public:
    // src: GUESS (confidence: low) [0x0084a090]
    bool ReadVolume(Settings_0084a090* pSettings, const char* szSetting, const char* szCategory);
};

bool Sounds_0084a090::ReadVolume(Settings_0084a090* pSettings, const char* szSetting, const char* szCategory)
{
    Text_0084a090 strHelp;
    Room_0084a090 kRoom(strHelp);
    strHelp = szSetting;
    strHelp.Insert(strHelp.GetLength(), strlen(", 0-100"), ", 0-100", 0);
    int iVolume;
    pSettings->Read(g_szSection_009ca370, szSetting, &iVolume, strHelp.c_str(), 100);
    Category_0084a090* pCategory = g_pDevice_0084a090->GetCategory(g_pDevice_0084a090->Find(2, szCategory, 0, 0));
    if (!pCategory)
        return false;
    int iClamped = iVolume;
    if (iClamped < 0)
        iClamped = 0;
    else if (iClamped > 100)
        iClamped = 100;
    pCategory->SetVolume(iClamped * 0.01f);
    return true;
}
