// Gives a city sound the name and distances for the early, middle or late part of the game.

// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* text);
};
// src: GUESS (confidence: low) [0x00b883f0]
extern StringPool_00481740 g_kNames_00b883f0;

// src: GUESS (confidence: low)
class CitySound_00643e00
{
public:
    // src: GUESS (confidence: low) [0x00643e00]
    void SetEra(int iEra);
    char m_pad00[0x74];
    float m_fFrom;     // +0x74, src: GUESS (confidence: low)
    float m_fTo;       // +0x78, src: GUESS (confidence: low)
    char m_pad7c[0x28];
    void* m_pName;     // +0xa4, src: GUESS (confidence: low)
};

void CitySound_00643e00::SetEra(int iEra)
{
    if (iEra == 0)
    {
        m_pName = g_kNames_00b883f0.Add("CITY_EARLY");
        m_fFrom = 0.0f;
        m_fTo = 0.0f;
    }
    else if (iEra == 1)
    {
        m_pName = g_kNames_00b883f0.Add("CITY_MID");
        m_fFrom = 10.0f;
        m_fTo = 20.0f;
    }
    else if (iEra == 2)
    {
        m_pName = g_kNames_00b883f0.Add("CITY_LATE");
        m_fFrom = 20.0f;
        m_fTo = 30.0f;
    }
}
