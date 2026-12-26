// c5d-cflags: -/GL
// Takes over what a text control's description says: font, style and colours. Without a font it uses "TwCenMT14".
#include <string.h>

// src: GUESS (confidence: low)
struct NameRef_005608f0;
// src: GUESS (confidence: low)
class MemberGetter_006d0c40
{
public:
    // src: GUESS (confidence: low) [0x00560640]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class NameTable_005608f0
{
public:
    // src: GUESS (confidence: medium) [0x005608f0]
    unsigned int FindIndex(const NameRef_005608f0& kName);
};
// src: GUESS (confidence: low)
class Table_006be550
{
public:
    // src: GUESS (confidence: low) [0x004d85d0]
    int Find(int iKey);
    int m_i0;
};
// src: GUESS (confidence: medium)
class Font_0067dc80;
// src: EXE
class UIManager
{
public:
    // src: GUESS (confidence: medium) [0x00685c30]
    Font_0067dc80* GetFont_00685c30(const char* szName);
    char m_ac0000[0x10];
    Table_006be550 m_kTable;  // +0x10, src: GUESS (confidence: low)
    char m_ac0014[0x97f6];
    bool m_bEnabled;          // +0x980a, src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UIManager* g_pkUIManager_006bf1a0;
// src: EXE [0x0098293c]
extern const char g_szFont_0098293c[];
// src: GUESS (confidence: low)
struct Colors_006bf1a0
{
    int m_ai00[16];
};
// src: GUESS (confidence: low)
struct Description_006bf1a0
{
    char m_ac000[0x534];
    int m_aiName[1];                    // +0x534, src: GUESS (confidence: low)
    MemberGetter_006d0c40* m_pkFont;    // +0x538, src: GUESS (confidence: low)
    Colors_006bf1a0 m_kColors;          // +0x53c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006be550
{
public:
    // src: GUESS (confidence: low) [0x006be550]
    void SetSource(MemberGetter_006d0c40* pSource);
};
// src: GUESS (confidence: low)
class Panel_006be3a0
{
public:
    // src: GUESS (confidence: low) [0x006be3a0]
    void Layout();
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
};
// src: GUESS (confidence: low)
class TextControl_006bf1a0
{
public:
    // src: GUESS (confidence: low) [0x006bf1a0]
    void Setup();
private:
    // src: GUESS (confidence: low)
    void SetFont(MemberGetter_006d0c40* pkFont) { ((Control_006be550*)this)->SetSource(pkFont); }
    // src: GUESS (confidence: low)
    void SetStyle(const NameRef_005608f0& kName)
    {
        if (m_pkFont)
        {
            m_ucStyle = ((NameTable_005608f0*)m_pkFont)->FindIndex(kName);
            ((Panel_006be3a0*)this)->Layout();
        }
    }
    char m_ac000[0x3c];
    Description_006bf1a0* m_pkDescription;  // +0x3c, src: GUESS (confidence: low)
    unsigned int m_uiFlags;                 // +0x40, src: GUESS (confidence: low)
    char m_ac044[0x40];
    Colors_006bf1a0 m_kColors;              // +0x84, src: GUESS (confidence: low)
    char m_ac0c4[4];
    unsigned char m_ucStyle;                // +0xc8, src: GUESS (confidence: low)
    MemberGetter_006d0c40* m_pkFont;        // +0xcc, src: GUESS (confidence: low)
    char m_ac0d0[0xa0];
    int m_iEntry;                           // +0x170, src: GUESS (confidence: low)
};

void TextControl_006bf1a0::Setup()
{
    if (!m_pkFont)
    {
        if (m_pkDescription)
            SetFont(m_pkDescription->m_pkFont);
        if (!m_pkFont)
            SetFont((MemberGetter_006d0c40*)g_pkUIManager_006bf1a0->GetFont_00685c30(g_szFont_0098293c));
    }
    if ((m_uiFlags & 0x40000000) || (g_pkUIManager_006bf1a0->m_bEnabled && !(m_uiFlags & 0x20000000)))
        m_iEntry = g_pkUIManager_006bf1a0->m_kTable.Find(m_pkFont->GetMember());
    else
        m_iEntry = 0;
    if (!m_ucStyle && m_pkDescription)
        SetStyle((const NameRef_005608f0&)m_pkDescription->m_aiName);
    if (!(m_uiFlags & 0x4000000) && m_pkDescription)
        m_kColors = m_pkDescription->m_kColors;
    ((Control_0069b1b0*)this)->UpdateLayout();
    ((Panel_006be3a0*)this)->Layout();
}
