// c5d-cflags: -/EHsc -/GL
// Makes the four pages of the keyboard's colour display: the title, the cities, the other players and the ways to win.

// The texts are empty until the game fills them in.
// src: GUESS (confidence: low) [0x009ac887]
extern const char g_szEmpty_009ac887[];
// src: GUESS (confidence: low) [0x009ac88b]
extern const char g_szEmpty_009ac88b[];
// src: GUESS (confidence: low) [0x009ac893]
extern const char g_szEmpty_009ac893[];
// src: GUESS (confidence: low) [0x009ac8a6]
extern const char g_szEmpty_009ac8a6[];
// src: GUESS (confidence: low) [0x009ac8a7]
extern const char g_szEmpty_009ac8a7[];
// src: GUESS (confidence: low) [0x009ac8b7]
extern const char g_szEmpty_009ac8b7[];
// src: GUESS (confidence: low) [0x009ac8c1]
extern const char g_szEmpty_009ac8c1[];
// src: GUESS (confidence: low) [0x009ac8c2]
extern const char g_szEmpty_009ac8c2[];
// src: GUESS (confidence: low) [0x009ac8c3]
extern const char g_szEmpty_009ac8c3[];
// src: GUESS (confidence: low) [0x009ac8cf]
extern const char g_szEmpty_009ac8cf[];
// src: GUESS (confidence: low) [0x009ac91b]
extern const char g_szEmpty_009ac91b[];
// src: GUESS (confidence: low) [0x009ac953]
extern const char g_szEmpty_009ac953[];
// src: GUESS (confidence: low) [0x009ac97d]
extern const char g_szEmpty_009ac97d[];
// src: GUESS (confidence: low) [0x009ac97e]
extern const char g_szEmpty_009ac97e[];
// src: GUESS (confidence: low) [0x009ac97f]
extern const char g_szEmpty_009ac97f[];
// src: GUESS (confidence: low) [0x009ac9b6]
extern const char g_szEmpty_009ac9b6[];
// These texts are in the program several times.
// "City Name"
// src: GUESS (confidence: low) [0x009acb4c]
extern const char g_szCityName_009acb4c[];
// "Civilization"
// src: GUESS (confidence: low) [0x009acb88]
extern const char g_szCivilization_009acb88[];
// "Status"
// src: GUESS (confidence: low) [0x009acb98]
extern const char g_szStatus_009acb98[];
// "Score"
// src: GUESS (confidence: low) [0x009acba0]
extern const char g_szScore_009acba0[];

// src: GUESS (confidence: low)
class Picture_007b89b0
{
public:
    // src: GUESS (confidence: low) [0x007b7680]
    int Load(int iKind, const char* szFile);
    // src: GUESS (confidence: low) [0x00693280]
    int GetHandle() const;
    int m_ai00[5];
};
// src: GUESS (confidence: low)
class Display_007b89b0
{
public:
    // src: GUESS (confidence: low) [0x00007b89b0]
    void MakePages();
    // src: GUESS (confidence: low) [0x007b93f0]
    void SelectPage(int iPage);
    // src: GUESS (confidence: low) [0x007b9800]
    void SetBackground(int iPicture);
    // src: GUESS (confidence: low) [0x007b9c70]
    void MakePage();
    // src: GUESS (confidence: low) [0x007b9980]
    void ShowPage(int iPage);
    // src: GUESS (confidence: low) [0x007b9860]
    int AddText(int iKind, int iSize, int iAlign, int iWidth, int iLines, int iFlags);
    // src: GUESS (confidence: low) [0x007b95b0]
    void SetPosition(int iText, int iX, int iY);
    // src: GUESS (confidence: low) [0x007b9440]
    void SetText(int iText, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x007b9540]
    void SetColor(int iText, unsigned int uiColor);

    char m_ac000[0x268];
    Picture_007b89b0 m_kIntro;            // +0x268
    Picture_007b89b0 m_kEconomy;
    Picture_007b89b0 m_kDiplomacy;
    Picture_007b89b0 m_kVictory;
    int m_iCityTitle;               // +0x2b8
    int m_aiName[7];
    int m_aiSize[7];
    int m_aiFood[7];
    int m_aiProduction[7];
    int m_aiScience[7];
    int m_aiGold[7];
    int m_aiCulture[7];
    int m_aiFaith[7];
    int m_iCivTitle;                // +0x39c
    int m_iStatusTitle;
    int m_iScoreTitle;
    int m_aiCiv[9];                 // +0x3a8
    int m_aiStatus[9];
    int m_aiScore[9];
    int m_iVictoryTitle;            // +0x414
    int m_aiVictories[4];
};

void Display_007b89b0::MakePages()
{
    SelectPage(1);
    if (!m_kIntro.Load(0, "assets/UI/Logitech/Civ5_Intro16_320x240.png"))
        SetBackground(m_kIntro.GetHandle());

    MakePage();
    ShowPage(1);
    if (!m_kEconomy.Load(0, "assets/UI/Logitech/Civ5_Economy16_320x240.png"))
        SetBackground(m_kEconomy.GetHandle());
    m_iCityTitle = AddText(1, 2, 1, 0x66, 1, 0);
    SetPosition(m_iCityTitle, 32, 40);
    SetText(m_iCityTitle, g_szCityName_009acb4c, 0);
    SetColor(m_iCityTitle, 0xbff3f3);
    int y = 67;
    for (int i = 0; i < 7; ++i, y += 25)
    {
        m_aiSize[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiSize[i], 3, y);
        SetText(m_aiSize[i], g_szEmpty_009ac887, 0);
        SetColor(m_aiSize[i], 0x739395);
        m_aiName[i] = AddText(0, 1, 1, 0x66, 1, 0);
        SetPosition(m_aiName[i], 32, y);
        SetText(m_aiName[i], g_szEmpty_009ac88b, 0);
        SetColor(m_aiName[i], 0xbff3f3);
        m_aiFood[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiFood[i], 138, y);
        SetText(m_aiFood[i], g_szEmpty_009ac893, 0);
        SetColor(m_aiFood[i], 0xbff3f3);
        m_aiProduction[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiProduction[i], 168, y);
        SetText(m_aiProduction[i], g_szEmpty_009ac8a6, 0);
        SetColor(m_aiProduction[i], 0x10d094);
        m_aiScience[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiScience[i], 198, y);
        SetText(m_aiScience[i], g_szEmpty_009ac8a7, 0);
        SetColor(m_aiScience[i], 0xf79842);
        m_aiGold[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiGold[i], 228, y);
        SetText(m_aiGold[i], g_szEmpty_009ac8b7, 0);
        SetColor(m_aiGold[i], 0x3decfe);
        m_aiCulture[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiCulture[i], 258, y);
        SetText(m_aiCulture[i], g_szEmpty_009ac8c1, 0);
        SetColor(m_aiCulture[i], 0xe700e7);
        m_aiFaith[i] = AddText(1, 1, 1, 29, 1, 0);
        SetPosition(m_aiFaith[i], 288, y);
        SetText(m_aiFaith[i], g_szEmpty_009ac8c2, 0);
        SetColor(m_aiFaith[i], 0x3288c6);
    }

    MakePage();
    ShowPage(2);
    if (!m_kDiplomacy.Load(0, "assets/UI/Logitech/Civ5_Diplomacy16_320x240.png"))
        SetBackground(m_kDiplomacy.GetHandle());
    m_iCivTitle = AddText(1, 2, 1, 175, 1, 0);
    SetPosition(m_iCivTitle, 5, 38);
    SetText(m_iCivTitle, g_szCivilization_009acb88, 0);
    SetColor(m_iCivTitle, 0xbff3f3);
    m_iStatusTitle = AddText(1, 2, 1, 73, 1, 0);
    SetPosition(m_iStatusTitle, 181, 38);
    SetText(m_iStatusTitle, g_szStatus_009acb98, 0);
    SetColor(m_iStatusTitle, 0xbff3f3);
    m_iScoreTitle = AddText(1, 2, 1, 61, 1, 0);
    SetPosition(m_iScoreTitle, 255, 38);
    SetText(m_iScoreTitle, g_szScore_009acba0, 0);
    SetColor(m_iScoreTitle, 0xbff3f3);
    y = 62;
    for (int i = 0; i < 9; ++i, y += 20)
    {
        m_aiCiv[i] = AddText(1, 1, 1, 175, 1, 0);
        SetPosition(m_aiCiv[i], 5, y);
        SetText(m_aiCiv[i], g_szEmpty_009ac8c3, 0);
        SetColor(m_aiCiv[i], 0xbff3f3);
        m_aiStatus[i] = AddText(1, 1, 1, 73, 1, 0);
        SetPosition(m_aiStatus[i], 181, y);
        SetText(m_aiStatus[i], g_szEmpty_009ac8cf, 0);
        SetColor(m_aiStatus[i], 0xbff3f3);
        m_aiScore[i] = AddText(1, 1, 1, 61, 1, 0);
        SetPosition(m_aiScore[i], 255, y);
        SetText(m_aiScore[i], g_szEmpty_009ac91b, 0);
        SetColor(m_aiScore[i], 0xbff3f3);
    }

    MakePage();
    ShowPage(3);
    if (!m_kVictory.Load(0, "assets/UI/Logitech/Civ5_Victory16_320x240.png"))
        SetBackground(m_kVictory.GetHandle());
    m_iVictoryTitle = AddText(1, 2, 1, 318, 1, 0);
    SetPosition(m_iVictoryTitle, 1, 38);
    SetText(m_iVictoryTitle, g_szEmpty_009ac953, 0);
    SetColor(m_iVictoryTitle, 0xbff3f3);
    m_aiVictories[0] = AddText(1, 1, 0, 261, 2, 0);
    SetPosition(m_aiVictories[0], 55, 64);
    SetText(m_aiVictories[0], g_szEmpty_009ac97d, 0);
    SetColor(m_aiVictories[0], 0xbff3f3);
    m_aiVictories[1] = AddText(1, 1, 0, 261, 2, 0);
    SetPosition(m_aiVictories[1], 55, 108);
    SetText(m_aiVictories[1], g_szEmpty_009ac97e, 0);
    SetColor(m_aiVictories[1], 0xbff3f3);
    m_aiVictories[2] = AddText(1, 1, 0, 261, 2, 0);
    SetPosition(m_aiVictories[2], 55, 152);
    SetText(m_aiVictories[2], g_szEmpty_009ac97f, 0);
    SetColor(m_aiVictories[2], 0xbff3f3);
    m_aiVictories[3] = AddText(1, 1, 0, 261, 2, 0);
    SetPosition(m_aiVictories[3], 55, 196);
    SetText(m_aiVictories[3], g_szEmpty_009ac9b6, 0);
    SetColor(m_aiVictories[3], 0xbff3f3);
}
