// c5d-cflags: -/EHsc -/GL
// The button that starts showing the leader: puts the viewer's screen in the list of screens instead of the menu.
// src: GUESS (confidence: low)
struct Listener_00681a60
{
    char m_ac000[0x5ac];  // src: GUESS (confidence: low)
};
class Screen_00682a90;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pListener);
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pUI_004bdc60;
// src: GUESS (confidence: low)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bShow);
    // src: GUESS (confidence: low) [0x004bdc60]
    void OnShowLeader(int iMouseX, int iMouseY);
private:
    char m_ac000[0x1c];  // src: GUESS (confidence: low)
    char m_acScreen[0x594];  // src: GUESS (confidence: low)
    Listener_00681a60 m_kMenu;  // src: GUESS (confidence: low)
    char m_acb5c[5];  // src: GUESS (confidence: low)
    bool m_bb61;  // src: GUESS (confidence: low)
    char m_acb62[3];  // src: GUESS (confidence: low)
    bool m_bb65;  // src: GUESS (confidence: low)
    char m_acb66[4];  // src: GUESS (confidence: low)
    bool m_bb6a;  // src: GUESS (confidence: low)
    int m_ib6c;  // src: GUESS (confidence: low)
    int m_ib70;  // src: GUESS (confidence: low)
};

void Viewer_004bf750::OnShowLeader(int, int)
{
    m_bb61 = true;
    g_pUI_004bdc60->RemoveListener(&m_kMenu);
    g_pUI_004bdc60->AddScreen((Screen_00682a90*)m_acScreen);
    m_bb65 = true;
    m_ib70 = 1;
    m_ib6c = 0;
    ShowDemoMode(false);
    m_bb6a = false;
}
