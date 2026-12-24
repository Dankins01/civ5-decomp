// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads which systems of the game are switched off, from the command line and from the settings.
#include <string.h>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_00494e00
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
  
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
  
    __forceinline ~SaveString_007975e0() { Free(); }
  
    __forceinline void Free()
    {
        StringHeader_00494e00* pBlock = (StringHeader_00494e00*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
  
    __forceinline void Attach(char* pszData)
    {
        Free();
        m_pszData = pszData;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();

    char* m_pszData;
};
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_00494e00
{
  
    __forceinline StringBuffer_00494e00(SaveString_007975e0& kString)
    {
        m_kHeader.m_s08 = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = sizeof(m_acText);
        m_kHeader.m_iLength = 0;
        m_acText[0] = 0;
        kString.Attach(m_acText);
    }

    StringHeader_00494e00 m_kHeader;
    char m_acText[0x400];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(SaveString_007975e0& kString, const char* szFormat, ...);
// The program holds this text more than once.
// src: EXE [0x0093ce8c]
extern const char g_szDisableSystems_0093ce8c[];
// src: EXE [0x0093ce7c]
extern const char g_szDisableSystems_0093ce7c[];
// src: EXE [0x0093ce4c]
extern const char g_szDisableSystems_0093ce4c[];
// src: GUESS (confidence: low) [0x00a25038]
extern const char* g_aszSystems_00a25038[24];
// src: GUESS (confidence: low)
class Settings_00494e00
{
public:
  
    virtual void V00();
  
    virtual void V01();
  
    virtual void V02();
  
    virtual int GetValue(const char* szSection, const char* szName, int* piValue, const char* szText,
                                   int bAdvanced);
};
// src: GUESS (confidence: low)
class App_00494e00
{
public:
    // src: GUESS (confidence: low) [0x00494e00]
    void ReadDisabledSystems(const char* szCommandLine);

    __forceinline void DisableSystem(unsigned int uiSystem) { SetSystem(uiSystem, false); }
    __forceinline void SetSystem(unsigned int uiSystem, bool bOn)
    {
        if (bOn)
            m_uiSystems |= 1 << uiSystem;
        else
            m_uiSystems &= ~(1 << uiSystem);
    }

    char m_ac0000[0x690];
    unsigned int m_uiFlags;
    char m_ac0694[0x50];
    Settings_00494e00* m_pSettings;
    char m_ac06e8[0x258];
    unsigned int m_uiSystems;
    char m_ac0944[0xa6d];
    bool m_bServer;
};
void App_00494e00::ReadDisabledSystems(const char* szCommandLine)
{
    const char* pcOption = strstr(szCommandLine, g_szDisableSystems_0093ce4c);
    if (m_bServer)
        m_uiSystems = 0x1600;
    else
        m_uiSystems = 0xffffffff;
    if (pcOption != 0)
    {
        for (unsigned int ui = 0; ui < 24; ++ui)
        {
            if (strstr(szCommandLine, g_aszSystems_00a25038[ui]) != 0)
                DisableSystem(ui);
        }
    }
    int bDisable = 0;
    SaveString_007975e0 strText;
    StringBuffer_00494e00 kBuffer(strText);
    for (unsigned int ui = 0; ui < 24; ++ui)
    {
        Format_0042d1e0(strText, "Set to 1 to disable %s system", g_aszSystems_00a25038[ui]);
        if (ui != 3 && ui != 20)
            m_pSettings->GetValue(g_szDisableSystems_0093ce8c, g_aszSystems_00a25038[ui], &bDisable,
                                  strText.m_pszData, 0);
        else
            m_pSettings->GetValue(g_szDisableSystems_0093ce7c, g_aszSystems_00a25038[ui], &bDisable,
                                  strText.m_pszData, 1);
        if ((ui == 9 || ui == 18 || ui == 8 || ui == 21) && (m_uiFlags & 6) != 0)
            bDisable = 1;
        if (bDisable != 0)
            DisableSystem(ui);
    }
}
