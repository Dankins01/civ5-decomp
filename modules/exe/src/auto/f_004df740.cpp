// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Debug menu for the wonders: writes the scale and rotation for all wonders, and those of the selected one, into the
// menu's texts.
#include <stdio.h>

// src: GUESS (confidence: low)
class Label_004df740
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);

    char m_ac00[0x174];
};
// src: GUESS (confidence: low)
struct Placement_004df740
{
    char m_ac00[8];
    float m_fScale;     // +0x08
    float m_fRotation;  // +0x0c
    char m_ac10[0xc0];
};
// src: GUESS (confidence: low)
struct Layout_004df740
{
    char m_ac00[8];
    Placement_004df740* m_pkPlacements;  // +0x08
};
// src: GUESS (confidence: low)
struct WonderType_004df740
{
    char m_ac00[8];
    Layout_004df740* m_pLayout;  // +0x08
    char m_ac0c[0xc];
};
// src: GUESS (confidence: low)
struct Wonder_004df740
{
    char m_ac000[0x4d8];
    int m_iType;  // +0x4d8
    char m_ac4dc[0x14];
};
// The exe has this text twice.
// src: GUESS (confidence: low) [0x009509cc]
extern const char g_szNoWonderSelected_009509cc[];
// src: GUESS (confidence: low) [0x009509e0]
extern const char g_szNoWonderSelected_009509e0[];

// src: GUESS (confidence: low)
class WonderMenu_004df740
{
public:
    // src: GUESS (confidence: low) [0x004df740]
    void UpdateTexts();

    int m_i00;
    float m_fRotation;  // +0x04
    float m_fScale;     // +0x08
    int m_i0c;
    int m_iSelected;    // +0x10
    int m_iPlacement;   // +0x14
    int m_i18;
    Label_004df740 m_kGlobalRotation;    // +0x01c
    Label_004df740 m_kGlobalScale;       // +0x190
    Label_004df740 m_kSelectedRotation;  // +0x304
    Label_004df740 m_kSelectedScale;     // +0x478
    char m_ac5ec[0x1f9b4 - 0x5ec];
    Wonder_004df740* m_pkWonders;        // +0x1f9b4
    char m_ac1f9b8[0x24];
    WonderType_004df740* m_pkTypes;      // +0x1f9dc
};

void WonderMenu_004df740::UpdateTexts()
{
    char szText[0x80];
    sprintf(szText, "Wonder Global Scale: %.2f", m_fScale);
    m_kGlobalScale.SetText(szText);
    sprintf(szText, "Wonder Global Rotation: %.2f", m_fRotation);
    m_kGlobalRotation.SetText(szText);

    if (m_iSelected == -1)
    {
        sprintf(szText, g_szNoWonderSelected_009509cc);
        m_kSelectedScale.SetText(szText);
        sprintf(szText, g_szNoWonderSelected_009509e0);
        m_kSelectedRotation.SetText(szText);
    }
    else
    {
        Placement_004df740& kPlacement = m_pkTypes[m_pkWonders[m_iSelected].m_iType].m_pLayout->m_pkPlacements[m_iPlacement];
        sprintf(szText, "Wonder Selected Scale: %.2f", kPlacement.m_fScale * m_fScale);
        m_kSelectedScale.SetText(szText);
        sprintf(szText, "Wonder Selected Rotation: %.2f", kPlacement.m_fRotation + m_fRotation);
        m_kSelectedRotation.SetText(szText);
    }
}
