// c5d-cflags: -/GL
// Gives the cities that look like a certain one their look anew, after another player's style is attached.
// src: GUESS (confidence: low)
class Game_0055b150
{
public:
    // src: GUESS (confidence: low) [0x0055b150]
    void AttachPlayer(int iPlayer);
};
// src: GUESS (confidence: low)
struct City_004e0580
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return m_bFree; }
    // src: GUESS (confidence: low)
    int m_ai000[302];
    // src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;
    // src: GUESS (confidence: low)
    int m_ai4bc[4];
    // src: GUESS (confidence: low)
    int m_iCiv;
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetEra() const { return m_iEra; }
    int m_iEra;
    // src: GUESS (confidence: low)
    int m_ai4d4[7];
};
// src: GUESS (confidence: low)
class Cities_004dee60
{
public:
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const { return ui < m_uiCities && !m_pkCities[ui].IsFree(); }
    // src: GUESS (confidence: low)
    City_004e0580& operator[](unsigned int ui) { return m_pkCities[ui]; }
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    City_004e0580* m_pkCities;
    // src: GUESS (confidence: low)
    unsigned int m_uiCities;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Styles_004e1310
{
public:
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iCivs;
    // src: GUESS (confidence: low)
    int m_ai10[2];
    // src: GUESS (confidence: low)
    int m_aiFirst[7];
};
// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004e1310]
    void Restyle_004e1310(const unsigned int& uiCity, int iUnused);
    // src: GUESS (confidence: low) [0x004e0b40]
    void ChangeStyle(const int& iCiv, const int& iEra);
    // src: GUESS (confidence: low)
    int GetStyle(int iCiv, unsigned int uiEra) const { return (uiEra < 7 ? m_kStyles.m_aiFirst[uiEra]
        : 0) * m_kStyles.m_iCivs + iCiv; }
    char m_ac00000[0x19];
    // src: GUESS (confidence: low)
    bool m_bChanged;
    // src: GUESS (confidence: low)
    char m_ac0001a[0x1f9ac - 0x1a];
    // src: GUESS (confidence: low)
    Cities_004dee60 m_kCities;
    // src: GUESS (confidence: low)
    char m_ac1f9c0[0x34];
    // src: GUESS (confidence: low)
    Styles_004e1310 m_kStyles;
};

// src: GUESS (confidence: low) [0x004e1310]
void Owner_004dee60::Restyle_004e1310(const unsigned int& uiCity, int iUnused)
{
    if (m_kCities.IsUsed(uiCity))
    {
        City_004e0580& kCity = m_kCities[uiCity];
        int iOldEra = kCity.m_iEra;
        int iOldCiv = kCity.m_iCiv;
        ((Game_0055b150*)&m_kStyles)->AttachPlayer(GetStyle(iOldCiv, iOldEra));
        {
            int iEra = kCity.GetEra();
            int iCiv = kCity.m_iCiv;
            ChangeStyle(iCiv, iEra);
        }
        m_bChanged = true;
    }
}
