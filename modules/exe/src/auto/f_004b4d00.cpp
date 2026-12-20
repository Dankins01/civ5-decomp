// Sets the MSAASamples setting: keeps the value when it is 0, 1 or a sample count whose bit is
// set in the enabled mask, then writes the kept value to the user config's ini file (section
// "UserSettings") and saves the config when it is loaded and has changes.

// src: GUESS (confidence: low) [0x0046b580]
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* section);
    // src: GUESS (confidence: low) [0x0046bd50]
    void SetInt(const char* key, const int& value, const char* comment);
};

// The user config class of f_007d35d0.cpp; only what this needs is declared.
// src: GUESS (confidence: low) [0x007d35d0]
class UserConfig_007d35d0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low)
    bool m_dirty;
    // src: GUESS (confidence: low)
    char m_pad05[3];
    // src: GUESS (confidence: low)
    IniFile_0046b580 m_ini;
    // src: GUESS (confidence: low)
    char m_pad09[0x38 - 0x09];
    // src: GUESS (confidence: low)
    bool m_loaded;
};

// src: GUESS (confidence: low) [0x00b4f598]
extern UserConfig_007d35d0 g_kUserConfig_00b4f598;
// src: GUESS (confidence: low) [0x00c16534]
extern int g_srcA_00c16534;
// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned g_enabledMask_02cd2d88;

// src: GUESS (confidence: low) [0x004b4d00]
void SetMSAASamples_004b4d00(int iValue)
{
    if (iValue == 0 || iValue == 1 || (g_enabledMask_02cd2d88 & (1 << iValue)))
        g_srcA_00c16534 = iValue;
    UserConfig_007d35d0& kConfig = g_kUserConfig_00b4f598;
    kConfig.m_ini.SetSection("UserSettings");
    kConfig.m_ini.SetInt("MSAASamples", g_srcA_00c16534, 0);
    if (kConfig.m_loaded && kConfig.m_dirty)
        kConfig.Save();
}
