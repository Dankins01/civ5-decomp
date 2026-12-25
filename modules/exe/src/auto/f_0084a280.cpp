// c5d-cflags: -/GL
// Reads the volume of every sound category; stops at the first that fails.
// src: GUESS (confidence: low)
class Settings_0084a090;

// src: GUESS (confidence: low)
struct Category_0084a280
{
    const char* GetName() const { return m_szName; }
    const char* GetSetting() const { return m_szSetting; }

    const char* m_szName;     // src: GUESS (confidence: low)
    const char* m_szSetting;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_0084a280
{
public:
    unsigned int size() const { return m_pkEnd - m_pkBegin; }
    const Category_0084a280& operator[](unsigned int ui) const { return m_pkBegin[ui]; }

    Category_0084a280* m_pkBegin;  // src: GUESS (confidence: low)
    Category_0084a280* m_pkEnd;    // src: GUESS (confidence: low)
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
    bool ReadVolumes(Settings_0084a090* pkSettings);  // src: GUESS (confidence: low) [0x0084a280]
    // src: GUESS (confidence: low) [0x0084a090]
    bool ReadVolume(Settings_0084a090* pkSettings, const char* szName, const char* szSetting);

    // src: GUESS (confidence: low)
    bool ReadVolume(Settings_0084a090* pkSettings, const Category_0084a280& kCategory)
    {
        return ReadVolume(pkSettings, kCategory.GetName(), kCategory.GetSetting());
    }

    int m_i00;                      // src: GUESS (confidence: low)
    Vector_0084a280 m_kCategories;  // src: GUESS (confidence: low)
};

bool Sounds_0084a090::ReadVolumes(Settings_0084a090* pkSettings)
{
    if (!g_pkDevice_00665d50 || !g_pkDevice_00665d50->m_bReady)
        return false;
    for (unsigned int ui = 0; ui < m_kCategories.size(); ++ui)
    {
        if (!ReadVolume(pkSettings, m_kCategories[ui]))
            return false;
    }
    return true;
}
