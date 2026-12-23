// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes a message about the border of one hex: finds the hex's cell, and sets the border's style and color there, or
// clears the style when the message brings none.
#include <string.h>

// src: GUESS (confidence: low)
struct Hex_005ccc70
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005ccc70() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005ccc70(const Hex_005ccc70& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}
    int m_iX;
    int m_iY;
    int m_iZ;
};
// src: GUESS (confidence: low)
class Transform_005ccc70
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005ccc70 Apply(const Hex_005ccc70& kHex) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Transform_005ccc70 g_kTransform_005ccc70;
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;

// src: GUESS (confidence: low)
struct Style_005ccc70
{
    const char* m_szName;
    int m_iTexture;              // +0x04
};
// src: GUESS (confidence: low)
class Styles_005ccc70
{
public:
    // src: GUESS (confidence: low) [0x004f20d0]
    Style_005ccc70* Find(const char* szName);
};
// src: GUESS (confidence: low) [0x00b75ff8]
extern Styles_005ccc70 g_kStyles_005ccc70;

// src: GUESS (confidence: low)
struct Color_005ccc70
{
    // src: GUESS (confidence: low)
    __forceinline Color_005ccc70() {}
    // src: GUESS (confidence: low)
    __forceinline Color_005ccc70(float fRed, float fGreen, float fBlue) : m_fRed(fRed), m_fGreen(fGreen), m_fBlue(fBlue) {}
    float m_fRed;
    float m_fGreen;
    float m_fBlue;
};
// src: GUESS (confidence: low)
struct Cell_005ccc70
{
    int m_ai000[7];
    const char* m_szStyle;       // +0x01c
    Color_005ccc70 m_kColor;     // +0x020
    char m_ac02c[0x184 - 0x2c];
    bool m_bFlag0 : 1;           // +0x184
    bool m_bNoTexture : 1;
    bool m_bOnTop : 1;
    char m_ac185[3];
};
// src: GUESS (confidence: low)
struct Message_005ccc70
{
    Hex_005ccc70 m_kHex;
    float m_fRed;                // +0x0c
    float m_fGreen;
    float m_fBlue;
    float m_fAlpha;
    bool m_bShown;               // +0x1c
    char m_szStyle[1];           // +0x1d
};
// src: GUESS (confidence: low)
__forceinline Hex_005ccc70 GetPlace_005ccc70(Hex_005ccc70 kHex)
{
    return g_kTransform_005ccc70.Apply(kHex);
}
// src: GUESS (confidence: low)
class Borders_005ccc70
{
public:
    // src: GUESS (confidence: low) [0x005ccc70]
    void OnHexBorder(const Message_005ccc70& kMessage);
    // src: GUESS (confidence: low)
    __forceinline Cell_005ccc70& GetCell(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akCells[m_uiWidth * uiY + uiX];
        return m_kNoCell;
    }
    char m_ac00[0x44];
    unsigned int m_uiWidth;      // +0x44
    unsigned int m_uiHeight;     // +0x48
    Cell_005ccc70 m_akCells[(0xc40268 - 0x4c) / 0x188];
    char m_acGap[(0xc40268 - 0x4c) % 0x188];
    Cell_005ccc70 m_kNoCell;     // +0xc40268
};

void Borders_005ccc70::OnHexBorder(const Message_005ccc70& kMessage)
{
    Hex_005ccc70 kPlace = GetPlace_005ccc70(kMessage.m_kHex);
    int iX = (kPlace.m_iY >> 1) + kPlace.m_iX;
    int iY = kPlace.m_iY;
    if (iX < 0 || iX >= g_iMapWidth_005ccc70 || iY < 0 || iY >= g_iMapHeight_005ccc70)
        return;
    Cell_005ccc70& kCell = GetCell(iX, iY);
    if (kMessage.m_bShown)
    {
        Style_005ccc70* pStyle = g_kStyles_005ccc70.Find(kMessage.m_szStyle);
        kCell.m_szStyle = pStyle->m_szName;
        kCell.m_kColor = Color_005ccc70(kMessage.m_fRed, kMessage.m_fGreen, kMessage.m_fBlue);
        kCell.m_bNoTexture = pStyle->m_iTexture == 0;
        kCell.m_bOnTop = strcmp(pStyle->m_szName, "ValidFireTargetBorder") == 0 || strcmp(pStyle->m_szName, "AMRBorder") == 0;
    }
    else
        kCell.m_szStyle = 0;
}
