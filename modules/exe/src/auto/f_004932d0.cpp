// Writes one text setting to the config's ini file under the given section, saves the config when
// it is loaded and has changes, and returns whether it is loaded.

// src: GUESS (confidence: low) [0x0046b580]
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* section);
    // src: GUESS (confidence: low) [0x0046bf70]
    bool SetStringValue(const char* key, const char* value, const char* comment);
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

    // src: GUESS (confidence: low) [0x004932d0]
    bool SetString(const char* section, const char* key, const char* value, const char* comment);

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

bool UserConfig_007d35d0::SetString(const char* section, const char* key, const char* value,
                                    const char* comment)
{
    m_ini.SetSection(section);
    m_ini.SetStringValue(key, value, comment);
    bool bLoaded = m_loaded;
    if (bLoaded && m_dirty)
        Save();
    return bLoaded;
}
