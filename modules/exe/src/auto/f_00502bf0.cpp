// c5d-cflags: +/GS-
#include <stdio.h>
// src: GUESS (confidence: low)
class Label_00502bf0 {
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
private:
    int m_ai00[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_00502bf0 {
public:
    void UpdateCounts();
private:
    int m_ai00[20144];  // src: GUESS (confidence: low)
    unsigned int m_uiScale;  // src: GUESS (confidence: low)
    int m_ai13AC4[97];  // src: GUESS (confidence: low)
    Label_00502bf0 m_kUnits;  // src: GUESS (confidence: low)
    Label_00502bf0 m_kMembers;  // src: GUESS (confidence: low)
    int m_ai13F30[186];  // src: GUESS (confidence: low)
    Label_00502bf0 m_kScale;  // src: GUESS (confidence: low)
    int m_iUnits;  // src: GUESS (confidence: low)
    int m_iMembers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00502bf0]
void Overlay_00502bf0::UpdateCounts()
{
    char szText[128];
    sprintf(szText, "Unit Count: %d", m_iUnits);
    m_kUnits.SetText(szText);
    sprintf(szText, "Unit Member Count: %d", m_iMembers);
    m_kMembers.SetText(szText);
    sprintf(szText, "Unit Scale: %.2f", m_uiScale * 0.01f);
    m_kScale.SetText(szText);
}
