// Sets the NumberContinents setting: writes the pending value to the user config's ini file (section
// "GraphicsDetailSettings") and saves the config when it is loaded and has changes, then stages the value for the next apply.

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
// src: GUESS (confidence: low) [0x00c1650c]
extern int g_pending_00c1650c;
// src: GUESS (confidence: low) [0x00b4f4b8]
extern int g_staged_00b4f4b8;

// src: GUESS (confidence: low) [0x004b4b40]
void SetNumberContinents_004b4b40(int iValue)
{
    UserConfig_007d35d0& kConfig = g_kUserConfig_00b4f598;
    kConfig.m_ini.SetSection("GraphicsDetailSettings");
    kConfig.m_ini.SetInt("NumberContinents", g_pending_00c1650c, 0);
    if (kConfig.m_loaded && kConfig.m_dirty)
        kConfig.Save();
    g_staged_00b4f4b8 = iValue;
}
