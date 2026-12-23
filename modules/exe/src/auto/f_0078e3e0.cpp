// c5d-cflags: -/EHsc -/GL +/GS-
// Shows the sound that is playing in the audio debug menu, with its file name behind it.
#include "FStringA.h"

// src: LIB
extern "C" unsigned int __cdecl strlen(const char* szText);
// src: LIB
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* szTo, unsigned int uiSize, const char* szFrom);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0078e3e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078e3e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078e3e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x00429410]
    const String_0078e3e0& operator+=(const char* szText);
};
// src: GUESS (confidence: low)
class Buffer_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    Buffer_0078e3e0(String_0078e3e0& kString);
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
    char m_acData[0x80];
};
// src: GUESS (confidence: low)
class Label_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_0078e3e0* FindLabel(const char* szName);
};
// src: GUESS (confidence: low)
struct Screen_0078e3e0
{
    char m_ac00[0x1c4];
    Menu_0078e3e0 m_kMenu;           // +0x1c4
};
// src: GUESS (confidence: low)
class Screens_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    Screen_0078e3e0* Get(int iScreen) const;
};
// src: GUESS (confidence: low) [0x00b49338]
extern Screens_0078e3e0* g_pkScreens_0078e3e0;
// src: GUESS (confidence: low)
struct Sound_0078e3e0
{
    int m_i00;
    int m_i04;
    int m_iFile;                 // +0x08
};
// src: GUESS (confidence: low)
class Sounds_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x0086cd20]
    Sound_0078e3e0* Get(unsigned int uiSound);
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetFileName(int iFile, bool bFull);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sounds_0078e3e0* g_pkSounds_0078e3e0;
// The program keeps a second copy of this string.
// src: EXE [0x009a4edc]
extern const char g_szClose_009a4edc[];
// src: GUESS (confidence: low) [0x02c63468]
extern char g_szCurCivSong_02c63468[];

// src: GUESS (confidence: low)
class Player_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x0078e3e0]
    void ShowSound(const char* szName);
    char m_ac00[0x20];
    int m_iSound;                // +0x20
};

void Player_0078e3e0::ShowSound(const char* szName)
{
    Screen_0078e3e0* pScreen = g_pkScreens_0078e3e0->Get(1);
    if (pScreen)
    {
        String_0078e3e0 kText;
        Buffer_0078e3e0 kBuffer(kText);
        kText.Set(szName);
        Label_0078e3e0* pLabel = pScreen->m_kMenu.FindLabel("DebugMenu/AudioSoundID_Label");
        if (!pLabel)
            return;
        {
            if (m_iSound != -1)
            {
                Sound_0078e3e0* pSound = g_pkSounds_0078e3e0->Get(m_iSound);
                if (pSound)
                {
                    const char* szFile = g_pkSounds_0078e3e0->GetFileName(pSound->m_iFile, false);
                    if (szFile)
                    {
                        kText += " (";
                        kText += szFile;
                        kText += g_szClose_009a4edc;
                    }
                }
            }
            pLabel->SetText(kText.m_pszData);
            strcpy_s(g_szCurCivSong_02c63468, 0xff, kText.m_pszData);
        }
    }
}
