// c5d-cflags: +/GS-
#include <stdio.h>
// src: GUESS (confidence: low)
class Label_005028a0 {
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    int m_ai00[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_005028a0 {
public:
    void UpdateCounts();
private:
    char m_ac00[0x13acd];  // src: GUESS (confidence: low)
    bool m_bShow;  // src: GUESS (confidence: low)
    char m_ac13ACE[0x13f30 - 0x13ace];  // src: GUESS (confidence: low)
    Label_005028a0 m_kUnits;  // src: GUESS (confidence: low)
    Label_005028a0 m_kMembers;  // src: GUESS (confidence: low)
    char m_ac14218[0x14394 - 0x140a4 - 93 * 4];  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: low)
    int m_iMembers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005028a0]
void Overlay_005028a0::UpdateCounts()
{
    if (m_bShow)
    {
        char szText[128];
        sprintf(szText, "Unit Count On Screen: %d", m_iUnits);
        m_kUnits.SetText(szText);
        sprintf(szText, "Unit Member Count On Screen: %d", m_iMembers);
        m_kMembers.SetText(szText);
    }
}
