// c5d-cflags: -/GL
// Leaves the staging room: takes its screen off the popup queue and queues the join screen again.

// src: GUESS (confidence: low)
class Screen_004d3970
{
public:
    char m_ac[0x40];
    unsigned int m_bBit0 : 1;
    unsigned int m_bHidden : 1;  // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szPath);
    // src: GUESS (confidence: low) [0x00681fc0]
    void DequeuePopup(Screen_004d3970* pScreen);
    // src: GUESS (confidence: low) [0x00683860]
    void QueuePopup(Screen_004d3970* pScreen, unsigned int uiPriority);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low) [0x004d3970]
void LeaveStagingRoom_004d3970()
{
    Screen_004d3970* pRoom = g_pUI_004d3970->FindScreen("/FrontEnd/MainMenu/JoinScreen/StagingRoomScreen");
    if (pRoom != 0 && !pRoom->m_bHidden)
        g_pUI_004d3970->DequeuePopup(pRoom);
    Screen_004d3970* pJoin = g_pUI_004d3970->FindScreen("/FrontEnd/MainMenu/JoinScreen");
    if (pJoin != 0)
        g_pUI_004d3970->QueuePopup(pJoin, 0x17);
}
