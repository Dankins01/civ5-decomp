// c5d-cflags: -/GL
// Fills in the settings the Steam game server starts with: version, ports and the product's names.

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
class CountedString_0046f5e0 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x00422de0]
    void Assign(const char* text);

    // For a text whose length the compiler knows.
    void AssignLiteral(const char* szText, int iLength) { SaveString_007975e0::Assign(iLength, szText, 0); }

    // src: GUESS (confidence: low)
    char* m_pText;
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // The linker folded this with the constant function of f_00492fc0.cpp.
    // src: GUESS (confidence: low) [0x00492fc0]
    unsigned int GetAppId();
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// "Civilization V"; the game keeps two copies of this text side by side.
// src: EXE [0x009c1820]
extern const char g_szTitle_009c1820[];
// src: EXE [0x009c1830]
extern const char g_szTitle_009c1830[];

// src: GUESS (confidence: low)
struct ServiceSettings_007d3980
{
    // src: GUESS (confidence: low)
    bool m_bReady;   // +0x00
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iVersion;  // +0x08
    // src: GUESS (confidence: low)
    int m_iPort;     // +0x0c
    // src: GUESS (confidence: low)
    int m_iPort2;    // +0x10
    // src: GUESS (confidence: low)
    int m_iMode;     // +0x14
    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kVersion;      // +0x18
    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kTitle;        // +0x1c
    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kDescription;  // +0x20
    // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_kFolder;       // +0x24
};

// src: GUESS (confidence: low) [0x007d3980]
void __stdcall InitSettings_007d3980(ServiceSettings_007d3980* pSettings)
{
    pSettings->m_bReady = false;
    pSettings->m_i04 = 0;
    pSettings->m_iVersion = 0x223e;
    pSettings->m_iPort = 27015;
    pSettings->m_iPort2 = 27016;
    pSettings->m_iMode = 3;
    pSettings->m_kVersion.AssignLiteral("1.0.3.0", 7);
    unsigned int uiAppId = g_pEngineOwner_0076c1c0->GetAppId();
    if (uiAppId == 16820)
        pSettings->m_kFolder.AssignLiteral("civ5beta", 8);
    else if (uiAppId == 16840)
        pSettings->m_kFolder.Assign("civ5qa");
    else
        pSettings->m_kFolder.Assign("civ5");
    pSettings->m_kTitle.AssignLiteral(g_szTitle_009c1820, 14);
    pSettings->m_kDescription.AssignLiteral(g_szTitle_009c1830, 14);
}
