// c5d-cflags: -/EHsc +/GS- -/GL
// Makes the name of the song that fits the player's civilization and whether there is a war, such as
// SONG_ENGLAND_PEACE_1.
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
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x00422de0]
    void SetText(const char* szText);
    // src: GUESS (confidence: low) [0x0045f480]
    int RemoveAll(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_0078ff00
{
    // src: GUESS (confidence: low) [0x00466be0]
    StringBuffer_0078ff00(String_0078ff00& kString);
    char m_ac[0x20c];
};

// src: GUESS (confidence: low)
class Civ_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetSoundName();
};
// src: GUESS (confidence: low)
class Player_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCiv();
};
// src: GUESS (confidence: low)
class Game_0078ff00
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual Civ_0078ff00* __stdcall GetCivInfo(int iCiv);
};
// The counted reference that the functions below hand back.
// src: GUESS (confidence: low)
template <class T> struct Handle_0078ff00
{
    Handle_0078ff00(const Handle_0078ff00& kOther);
    __forceinline ~Handle_0078ff00()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0078ff00<Player_0078ff00> CreatePlayer_0078ff00(int iPlayer);
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_0078ff00<Game_0078ff00> CreateGame_0078ff00();

extern "C" {
// src: LIB
__declspec(dllimport) char* __cdecl _strupr(char* szText);
}

// The program holds these two texts twice.
// src: EXE [0x009a52dc]
extern const char g_szWar_009a52dc[];
// src: EXE [0x009a52e0]
extern const char g_szPeace_009a52e0[];

// src: GUESS (confidence: low)
class Music_0078ff00
{
public:
    // src: GUESS (confidence: low) [0x0078ff00]
    void GetSongName(String_0078ff00& strName, const char* szMood, int iNumber);
    int m_ai00[12];
    int m_iPlayer;    // +0x30
    bool m_bWar;      // +0x34
};

void Music_0078ff00::GetSongName(String_0078ff00& strName, const char* szMood, int iNumber)
{
    String_0078ff00 strCiv;
    StringBuffer_0078ff00 kBuffer(strCiv);
    if (m_iPlayer == -1)
    {
        strCiv.Assign(7, "ENGLAND", 0);
    }
    else
    {
        Player_0078ff00* pPlayer = CreatePlayer_0078ff00(m_iPlayer).Detach();
        int iCiv = pPlayer->GetCiv();
        Civ_0078ff00* pCiv = CreateGame_0078ff00()->GetCivInfo(iCiv);
        const char* szSound = pCiv->GetSoundName();
        strCiv.Assign(szSound ? strlen(szSound) : 0, szSound, 0);
        if (strCiv.GetLength() == 0)
        {
            strCiv.SetText(pCiv->GetType());
            strCiv.RemoveAll("CIVILIZATION_");
        }
        pCiv->Release();
        pPlayer->Release();
    }
    if (szMood)
        strName.Format("SONG_%s_%s_%s_%d", strCiv.m_pszData, m_bWar ? "WAR" : "PEACE", szMood, iNumber);
    else
        strName.Format("SONG_%s_%s_%d", strCiv.m_pszData, m_bWar ? g_szWar_009a52dc : g_szPeace_009a52e0, iNumber);
    _strupr(strName.m_pszData);
}
