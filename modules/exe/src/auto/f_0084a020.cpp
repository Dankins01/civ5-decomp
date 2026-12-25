// c5d-cflags: -/GL
// Saves the volume of every sound category; stops at the first that fails.
// src: GUESS (confidence: low)
class UserConfig_00849f40;

// src: GUESS (confidence: low)
struct Category_0084a020
{
    const char* GetName() const { return m_szName; }
    const char* GetSetting() const { return m_szSetting; }

    const char* m_szName;     // src: GUESS (confidence: low)
    const char* m_szSetting;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_0084a020
{
public:
    unsigned int size() const { return m_pkEnd - m_pkBegin; }
    const Category_0084a020& operator[](unsigned int ui) const { return m_pkBegin[ui]; }

    Category_0084a020* m_pkBegin;  // src: GUESS (confidence: low)
    Category_0084a020* m_pkEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_00665d50
{
public:
    char m_ac00[0x34];  // src: GUESS (confidence: low)
    bool m_bReady;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00665d50* g_pkDevice_00665d50;

// src: GUESS (confidence: low)
class Sounds_0084a090
{
public:
    bool SaveVolumes(UserConfig_00849f40* pkSettings);  // src: GUESS (confidence: low) [0x0084a020]
    // src: GUESS (confidence: low) [0x00849f40]
    bool SaveVolume(UserConfig_00849f40* pkSettings, const char* szName, const char* szSetting);

    // src: GUESS (confidence: low)
    bool SaveVolume(UserConfig_00849f40* pkSettings, const Category_0084a020& kCategory)
    {
        return SaveVolume(pkSettings, kCategory.GetName(), kCategory.GetSetting());
    }

    int m_i00;                      // src: GUESS (confidence: low)
    Vector_0084a020 m_kCategories;  // src: GUESS (confidence: low)
};

bool Sounds_0084a090::SaveVolumes(UserConfig_00849f40* pkSettings)
{
    if (!g_pkDevice_00665d50 || !g_pkDevice_00665d50->m_bReady)
        return false;
    for (unsigned int ui = 0; ui < m_kCategories.size(); ++ui)
    {
        if (!SaveVolume(pkSettings, m_kCategories[ui]))
            return false;
    }
    return true;
}
