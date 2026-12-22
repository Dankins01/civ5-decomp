// Reads the "DisableFallbackLanguageSupport" setting from the User Settings section of the user
// config (saving the config if reading added the key), and returns it.

// Declared as in f_007d35d0.cpp.
// src: GUESS (confidence: low)
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* section);
    // src: GUESS (confidence: low) [0x0046b8d0]
    void GetBool(const char* key, bool* value, int defaultValue, const char* comment);
};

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

    bool m_dirty;
    char m_pad05[3];
    IniFile_0046b580 m_ini;
    char m_pad09[0x38 - 0x09];
    bool m_loaded;
};

// src: GUESS (confidence: low)
class Owner_00493590
{
public:
    // src: GUESS (confidence: low) [0x00493590]
    bool IsFallbackLanguageDisabled();

    char m_ac000[0x6e4];
    // src: GUESS (confidence: low)
    UserConfig_007d35d0* m_pUserConfig;  // +0x6e4
};

bool Owner_00493590::IsFallbackLanguageDisabled()
{
    bool disabled = false;
    UserConfig_007d35d0* config = m_pUserConfig;
    config->m_ini.SetSection("User Settings");
    config->m_ini.GetBool("DisableFallbackLanguageSupport", &disabled, 0,
        "Set to 1 to disable Fall-back Language Support in the Localization System.");
    if (config->m_loaded && config->m_dirty)
        config->Save();
    return disabled;
}
