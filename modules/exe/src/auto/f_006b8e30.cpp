// c5d-cflags: -/EHsc -/GL +/GS-
// Reads a text button from its XML node: the colors, font styles and text of its label, for each of the button's states.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x00982344]
extern const char g_szDisabled_00982344[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_006b8e30 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006b8e30() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_006b8e30& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006b8e30()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class Buffer_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_006b8e30(String_006b8e30& strTo);
    char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
namespace Localization
{
// src: SDK
class String
{
public:
    // src: SDK
    __declspec(dllimport) virtual ~String();
    // src: SDK
    __declspec(dllimport) const char* toUTF8();
    char m_ac04[0x4c];  // src: GUESS (confidence: low)
};
// src: SDK
__declspec(dllimport) String Lookup(const char* szTag);
}
// src: GUESS (confidence: low)
class XmlNode_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_006b8e30& strValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
struct Colors_006b8e30
{
    float m_af00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x005608f0]
    unsigned int FindStyle(const String_006b8e30& strName);
};
// src: GUESS (confidence: low)
class UIManager_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x00685c30]
    Font_006b8e30* GetFont(const char* szName);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_006b8e30* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Defaults_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x006785f0]
    void GetColors(const char* szName, Colors_006b8e30* pColors);
    char m_ac000[0x534];  // src: GUESS (confidence: low)
    String_006b8e30 m_strStyle;  // src: GUESS (confidence: low)
    Font_006b8e30* m_pFont;  // src: GUESS (confidence: low)
    Colors_006b8e30 m_kColors;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x006be490]
    void SetColors(const Colors_006b8e30& kColors);
    // src: GUESS (confidence: low) [0x006be4f0]
    void SetStyle(int iStyle);
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    // src: GUESS (confidence: low) [0x006be650]
    void LoadAttributes(XmlNode_006b8e30* pNode, Defaults_006b8e30* pDefaults);
    char m_ac000[0x174];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextButton_006b8e30
{
public:
    // src: GUESS (confidence: low) [0x006b8e30]
    void Load(XmlNode_006b8e30* pNode, Defaults_006b8e30* pDefaults);

private:
    char m_ac000[0x108];  // src: GUESS (confidence: low)
    Label_006b8e30 m_kLabel;  // src: GUESS (confidence: low)
    Colors_006b8e30 m_kNormal;  // src: GUESS (confidence: low)
    Colors_006b8e30 m_kMouseOver;  // src: GUESS (confidence: low)
    Colors_006b8e30 m_kButtonDown;  // src: GUESS (confidence: low)
    Colors_006b8e30 m_kDisabled;  // src: GUESS (confidence: low)
    int m_aiStyles[4];  // src: GUESS (confidence: low)
};

void TextButton_006b8e30::Load(XmlNode_006b8e30* pNode, Defaults_006b8e30* pDefaults)
{
    String_006b8e30 strText;
    Buffer_006b8e30 kBuffer(strText);
    if (pNode->GetAttribute(strText, "NormalState", 11))
        pDefaults->GetColors(strText.m_pszData, &m_kNormal);
    else
        m_kNormal = pDefaults->m_kColors;
    if (pNode->GetAttribute(strText, "MouseOver", 9))
        pDefaults->GetColors(strText.m_pszData, &m_kMouseOver);
    else
        m_kMouseOver = m_kNormal;
    if (pNode->GetAttribute(strText, "ButtonDown", 10))
        pDefaults->GetColors(strText.m_pszData, &m_kButtonDown);
    else
        m_kButtonDown = m_kNormal;
    if (pNode->GetAttribute(strText, g_szDisabled_00982344, 8))
        pDefaults->GetColors(strText.m_pszData, &m_kDisabled);
    else
        m_kDisabled = m_kNormal;
    m_kLabel.SetColors(m_kNormal);
    Font_006b8e30* pFont;
    if (pNode->GetAttribute(strText, "Font", 4))
        pFont = g_pUI_004d3970->GetFont(strText.m_pszData);
    else
        pFont = pDefaults->m_pFont;
    if (pFont == 0)
        pFont = g_pUI_004d3970->GetFont("TwCenMT14");
    m_kLabel.LoadAttributes(pNode, pDefaults);
    if (pFont != 0)
    {
        strText.Set(pDefaults->m_strStyle);
        pNode->GetAttribute(strText, "FontStyle", 9);
        const int iStyle = pFont->FindStyle(strText);
        m_kLabel.SetStyle(iStyle);
        memset(m_aiStyles, iStyle, sizeof(m_aiStyles));
        if (pNode->GetAttribute(strText, "MouseOverStyle", 14))
            m_aiStyles[1] = pFont->FindStyle(strText);
        if (pNode->GetAttribute(strText, "ButtonDownStyle", 15))
            m_aiStyles[2] = pFont->FindStyle(strText);
        if (pNode->GetAttribute(strText, "DisabledStyle", 13))
            m_aiStyles[3] = pFont->FindStyle(strText);
    }
    if (pNode->GetAttribute(strText, "String", 6))
    {
        Localization::String strLocal = Localization::Lookup(strText.m_pszData);
        m_kLabel.SetText(strLocal.toUTF8());
    }
}
