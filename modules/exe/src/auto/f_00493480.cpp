// Sets the window size settings: keeps both values, then writes each to the user config's ini
// file (section "UserSettings", keys WindowResX and WindowResY), saving the config after each
// write when it is loaded and has changes.

// src: GUESS (confidence: low) [0x0046b580]
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* section);
    // src: GUESS (confidence: low) [0x0046bd80]
    bool SetIntValue(const char* key, const int* pValue, const char* comment);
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
// src: GUESS (confidence: low) [0x00c27220]
extern int g_srcD_00c27220;
// src: GUESS (confidence: low) [0x00c27224]
extern int g_srcE_00c27224;

// src: GUESS (confidence: low) [0x00493480]
void SetWindowRes_00493480(int iWidth, int iHeight)
{
    g_srcD_00c27220 = iWidth;
    g_srcE_00c27224 = iHeight;
    UserConfig_007d35d0& kConfig = g_kUserConfig_00b4f598;
    kConfig.m_ini.SetSection("UserSettings");
    kConfig.m_ini.SetIntValue("WindowResX", &g_srcD_00c27220, 0);
    if (kConfig.m_loaded && kConfig.m_dirty)
        kConfig.Save();
    kConfig.m_ini.SetSection("UserSettings");
    kConfig.m_ini.SetIntValue("WindowResY", &g_srcE_00c27224, 0);
    if (kConfig.m_loaded && kConfig.m_dirty)
        kConfig.Save();
}
