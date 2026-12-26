// c5d-cflags: -/EHsc -/GL
// Moves the choice of the type in the color key panel of the debug menu and shows its name.
// src: GUESS (confidence: low)

// src: EXE [0x009595b8]
extern const char g_szDebugmenuColorkeyPanel_009595b8[];
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Label_004bb630;
// src: GUESS (confidence: low)
class Menu_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szPath);
};
// src: GUESS (confidence: low) [0x00a2b3e8]
extern const char* g_aszColumns_0055b6f0[];
// src: GUESS (confidence: low)
class ColorKeyPanel_0055b870
{
public:
    // src: GUESS (confidence: low) [0x0055b2b0]
    void OnType(int iMove, int iUnused);
private:
    char m_ac000[0xcc];  // src: GUESS (confidence: low)
    unsigned int m_uiSystem;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    Menu_004bb630* m_pkMenu;  // src: GUESS (confidence: low)
};

void ColorKeyPanel_0055b870::OnType(int iMove, int)
{
    if (m_uiType + iMove < 5)
        m_uiType += iMove;
    else
        m_uiType = 0;
    Label_006be5d0* pkLabel = (Label_006be5d0*)m_pkMenu->FindLabel(g_szDebugmenuColorkeyPanel_009595b8);
    if (pkLabel != 0)
        pkLabel->SetText(g_aszColumns_0055b6f0[m_uiType]);
}
