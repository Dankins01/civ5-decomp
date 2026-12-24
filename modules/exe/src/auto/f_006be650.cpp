// c5d-cflags: -/EHsc -/GL +/GS-
// Sets a piece of text on the screen up from its description: font, colours, style, how wide it may get, and what it says.
#include <string.h>

namespace Localization
{
    // src: SDK
    class String
    {
    public:
        // src: SDK
        __declspec(dllimport) String(const String& kOther);
        // src: SDK
        __declspec(dllimport) virtual ~String();
        // src: SDK
        __declspec(dllimport) const char* toUTF8();
        char m_ac04[0x4c];
    };
    // src: SDK
    __declspec(dllimport) String Lookup(const char* szKey);
}

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006be650();
// src: GUESS (confidence: low)
class String_006be650
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_006be650() { m_pszData = (char*)GetInitData_006be650() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_006be650()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_006be650() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_006be650() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x00460160]
    int ToInt(int iBase, bool bUnknown) const;
    char* m_pszData;
};
// Room for the characters of a string.
// src: GUESS (confidence: low)
struct Buffer_006be650
{
    // src: GUESS (confidence: low) [0x00435220]
    Buffer_006be650(String_006be650& kString);
    char m_ac[0x40c];
};
// Names and words, each of which the program holds more than once.
// src: EXE [0x00982948]
extern const char g_szFont_00982948[];
// src: EXE [0x00982950]
extern const char g_szColorSet_00982950[];
// src: EXE [0x0098295c]
extern const char g_szColor_0098295c[];
// src: EXE [0x00982964]
extern const char g_szColor0_00982964[];
// src: EXE [0x0098296c]
extern const char g_szColor1_0098296c[];
// src: EXE [0x00982974]
extern const char g_szColor2_00982974[];
// src: EXE [0x0098297c]
extern const char g_szColor3_0098297c[];
// src: EXE [0x00982984]
extern const char g_szFontStyle_00982984[];
// src: EXE [0x00982990]
extern const char g_szWrapWidth_00982990[];
// src: EXE [0x0098299c]
extern const char g_szTruncateWidth_0098299c[];
// src: EXE [0x009829ac]
extern const char g_szForceIME_009829ac[];
// src: EXE [0x009829b8]
extern const char g_szt_009829b8[];
// src: EXE [0x009829bc]
extern const char g_sz1_009829bc[];
// src: EXE [0x009829c0]
extern const char g_szForceNonIME_009829c0[];
// src: EXE [0x009829cc]
extern const char g_szt_009829cc[];
// src: EXE [0x009829d0]
extern const char g_sz1_009829d0[];
// src: EXE [0x009829d4]
extern const char g_szReduceOnTruncate_009829d4[];
// src: EXE [0x009829e8]
extern const char g_szt_009829e8[];
// src: EXE [0x009829ec]
extern const char g_sz1_009829ec[];
// src: EXE [0x009829f0]
extern const char g_szLeadingOffset_009829f0[];
// src: EXE [0x00982a00]
extern const char g_szString_00982a00[];
// src: GUESS (confidence: low)
class Node_006be650
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_006be650& strValue, const char* szName, unsigned int uiLength) const;
    int m_i00;
};
// src: GUESS (confidence: low)
struct Color_006be650
{
    float m_af[4];
};
// src: GUESS (confidence: low)
class Font_006be650;
// src: GUESS (confidence: low)
class UIManager_006be650
{
public:
    // src: GUESS (confidence: low) [0x00685c30]
    Font_006be650* GetFont(const char* szName);
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const String_006be650& strColor, Color_006be650* pColor);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_006be650* g_pUI_006be650;
// src: GUESS (confidence: low)
class Screen_006be650
{
public:
    // src: GUESS (confidence: low) [0x006785f0]
    void ReadColorSet(const char* szName, Color_006be650* pColors);
    int m_i00;
};
// src: GUESS (confidence: low)
class Names_006be650
{
public:
    // src: GUESS (confidence: low) [0x005608f0]
    unsigned int FindIndex(const String_006be650& strName);
    int m_i00;
};
// src: GUESS (confidence: low)
class Label_006be650
{
public:
    // src: GUESS (confidence: low) [0x006be650]
    void Load(const Node_006be650& kNode, Screen_006be650* pScreen);
    // src: GUESS (confidence: low) [0x006be550]
    void SetFont(Font_006be650* pFont);
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    char m_ac000[0x3c];
    Screen_006be650* m_pScreen;    // +0x3c
    unsigned int m_uiFlags;
    char m_ac044[0x40];
    Color_006be650 m_akColors[4];  // +0x84
    char m_ac0c4[4];
    unsigned char m_ucStyle;     // +0xc8
    Names_006be650* m_pStyles;
    char m_ac0d0[0x98];
    short m_sWrapWidth;          // +0x168
    short m_sLeadingOffset;
    short m_sTruncateWidth;
};

void Label_006be650::Load(const Node_006be650& kNode, Screen_006be650* pScreen)
{
    String_006be650 strValue;
    Buffer_006be650 kBuffer(strValue);
    m_uiFlags |= 0x2000000;
    m_pScreen = pScreen;
    if (kNode.GetAttribute(strValue, g_szFont_00982948, 4))
        SetFont(g_pUI_006be650->GetFont(strValue.m_pszData));
    if (kNode.GetAttribute(strValue, g_szColorSet_00982950, 8))
    {
        m_uiFlags |= 0x4000000;
        pScreen->ReadColorSet(strValue.m_pszData, m_akColors);
    }
    if (kNode.GetAttribute(strValue, g_szColor_0098295c, 5))
    {
        m_uiFlags |= 0x4000000;
        g_pUI_006be650->ReadColor(strValue, &m_akColors[0]);
    }
    if (kNode.GetAttribute(strValue, g_szColor0_00982964, 6))
    {
        m_uiFlags |= 0x4000000;
        g_pUI_006be650->ReadColor(strValue, &m_akColors[0]);
    }
    if (kNode.GetAttribute(strValue, g_szColor1_0098296c, 6))
    {
        m_uiFlags |= 0x4000000;
        g_pUI_006be650->ReadColor(strValue, &m_akColors[1]);
    }
    if (kNode.GetAttribute(strValue, g_szColor2_00982974, 6))
    {
        m_uiFlags |= 0x4000000;
        g_pUI_006be650->ReadColor(strValue, &m_akColors[2]);
    }
    kNode.GetAttribute(strValue, g_szColor3_0098297c, 6);
    if (kNode.GetAttribute(strValue, g_szFontStyle_00982984, 9))
    {
        if (m_pStyles != 0)
        {
            m_ucStyle = (unsigned char)m_pStyles->FindIndex(strValue);
            Refresh();
        }
    }
    if (kNode.GetAttribute(strValue, g_szWrapWidth_00982990, 9))
    {
        m_sWrapWidth = (short)strValue.ToInt(10, true);
        m_sTruncateWidth = -1;
        Refresh();
    }
    if (kNode.GetAttribute(strValue, g_szTruncateWidth_0098299c, 13))
    {
        m_sTruncateWidth = (short)strValue.ToInt(10, true);
        m_sWrapWidth = -1;
        Refresh();
    }
    if (kNode.GetAttribute(strValue, g_szForceIME_009829ac, 8))
    {
        if (_strnicmp(strValue.m_pszData, g_szt_009829b8, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_009829bc, 1) == 0)
            m_uiFlags |= 0x40000000;
    }
    if (kNode.GetAttribute(strValue, g_szForceNonIME_009829c0, 11))
    {
        if (_strnicmp(strValue.m_pszData, g_szt_009829cc, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_009829d0, 1) == 0)
            m_uiFlags |= 0x20000000;
    }
    if (kNode.GetAttribute(strValue, g_szReduceOnTruncate_009829d4, 16))
    {
        if (_strnicmp(strValue.m_pszData, g_szt_009829e8, 1) == 0 || strncmp(strValue.m_pszData, g_sz1_009829ec, 1) == 0)
            m_uiFlags |= 0x10000000;
    }
    if (kNode.GetAttribute(strValue, g_szLeadingOffset_009829f0, 13))
        m_sLeadingOffset = (short)strValue.ToInt(10, true);
    if (kNode.GetAttribute(strValue, g_szString_00982a00, 6))
    {
        if (strValue.GetLength() > 0)
        {
            Localization::String strText = Localization::Lookup(strValue.m_pszData);
            SetText(strText.toUTF8());
        }
        else
            SetText(strValue.m_pszData);
    }
}
