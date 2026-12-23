// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads a check box from its node: what any control and its text have, where the text goes, the button's and the
// check's pictures with their places and sizes, and whether it starts out checked.
#include <string.h>

// "1", of which the program holds more than one copy.
// src: EXE [0x00977e78]
extern const char g_szOne_00977e78[];
// src: GUESS (confidence: low) [0x0045e060]
void FreeText_00695c80(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_00695c80
{
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class String_00695c80
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00695c80() { m_szText = (char*)GetInitData() + sizeof(TextHeader_00695c80); }
    // src: GUESS (confidence: low)
    __forceinline String_00695c80(const String_00695c80& kOther)
    {
        m_szText = (char*)GetInitData() + sizeof(TextHeader_00695c80);
        Assign(((const TextHeader_00695c80*)kOther.m_szText - 1)->m_iLength, kOther.m_szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00695c80()
    {
        TextHeader_00695c80* pHeader = (TextHeader_00695c80*)m_szText - 1;
        if (pHeader != 0 && pHeader != GetInitData() && pHeader->m_sNoFree == 0)
            FreeText_00695c80(pHeader);
        m_szText = 0;
        m_szText = (char*)GetInitData() + sizeof(TextHeader_00695c80);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;
};
// src: GUESS (confidence: low)
class Buffer_00695c80
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    Buffer_00695c80(String_00695c80& kOwner);
    TextHeader_00695c80 m_kHeader;
    int m_aiText[0x100 / 4];
};
// src: GUESS (confidence: low)
class Node_00695c80
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_00695c80& kValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
struct Point_00695c80
{
    // src: GUESS (confidence: low)
    __forceinline Point_00695c80() {}
    // src: GUESS (confidence: low)
    __forceinline Point_00695c80(const Point_00695c80& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
class Texture_00695c80;
// src: GUESS (confidence: low)
class Screen_00695c80
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_00695c80* LoadTexture(const char* szFile);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Screen_00695c80* g_pScreen_00695c80;
// src: GUESS (confidence: low)
class Label_00695c80
{
public:
    // src: GUESS (confidence: low) [0x006b8e30]
    void Load(Node_00695c80* pNode, int iContext);
    // src: GUESS (confidence: low) [0x00699f50]
    void SetOffset(Point_00695c80 kOffset);
    char m_ac000[0x40];
    int m_iAnchor;               // +0x040
};
// src: GUESS (confidence: low)
class CheckBox_00695c80
{
public:
    // src: GUESS (confidence: low) [0x00695c80]
    void Load(Node_00695c80* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(Node_00695c80* pNode, int iContext);
    // src: GUESS (confidence: low) [0x00694010]
    void LoadChildren(Node_00695c80* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069d8a0]
    int ReadAnchor(const char* szText);
    // src: GUESS (confidence: low) [0x0069da60]
    int ReadAnchorSide(const char* szText);
    // src: GUESS (confidence: low) [0x0069b600]
    void ReadPoint(const char* szText, Point_00695c80* pPoint);
    char m_ac000[0x40];
    unsigned int m_uiFlags;          // +0x040
    char m_ac044[0x14c - 0x44];
    Point_00695c80 m_kCheckTextureOffset;    // +0x14c
    char m_ac154[8];
    Texture_00695c80* m_pCheckTexture;       // +0x15c
    char m_ac160[0x1a8 - 0x160];
    Point_00695c80 m_kButtonSize;    // +0x1a8
    char m_ac1b0[0x2d4 - 0x1b0];
    Texture_00695c80* m_pButtonTexture;      // +0x2d4
    char m_ac2d8[0x2f4 - 0x2d8];
    Label_00695c80 m_kLabel;         // +0x2f4
    char m_ac338[0x680 - 0x338];
    Point_00695c80 m_kCheckSize;     // +0x680
    Point_00695c80 m_kCheckOffset;   // +0x688
};

void CheckBox_00695c80::Load(Node_00695c80* pNode, int iContext)
{
    String_00695c80 kText;
    Buffer_00695c80 kBuffer(kText);
    LoadStyle(pNode, iContext);
    m_kLabel.Load(pNode, iContext);
    if (pNode->GetAttribute(kText, "TextAnchor", 10))
        m_kLabel.m_iAnchor |= ReadAnchor(kText.m_szText);
    else
        m_kLabel.m_iAnchor |= 0x80;
    if (pNode->GetAttribute(kText, "TextAnchorSide", 14))
        m_kLabel.m_iAnchor |= ReadAnchorSide(kText.m_szText);
    else
        m_kLabel.m_iAnchor |= 0x40;
    if (pNode->GetAttribute(kText, "TextOffset", 10))
    {
        Point_00695c80 kOffset;
        ReadPoint(kText.m_szText, &kOffset);
        m_kLabel.SetOffset(kOffset);
    }
    if (pNode->GetAttribute(kText, "ButtonTexture", 13))
        m_pButtonTexture = g_pScreen_00695c80->LoadTexture(kText.m_szText);
    if (pNode->GetAttribute(kText, "CheckTexture", 12))
        m_pCheckTexture = g_pScreen_00695c80->LoadTexture(kText.m_szText);
    if (pNode->GetAttribute(kText, "IsChecked", 9))
    {
        if (_strnicmp(kText.m_szText, "True", 1) == 0 || _strnicmp(kText.m_szText, g_szOne_00977e78, 1) == 0)
            m_uiFlags |= 0x8000000;
    }
    if (pNode->GetAttribute(kText, "CheckTextureOffset", 18))
        ReadPoint(kText.m_szText, &m_kCheckTextureOffset);
    if (pNode->GetAttribute(kText, "CheckOffset", 11))
        ReadPoint(kText.m_szText, &m_kCheckOffset);
    if (pNode->GetAttribute(kText, "CheckSize", 9))
        ReadPoint(kText.m_szText, &m_kCheckSize);
    if (pNode->GetAttribute(kText, "ButtonSize", 10))
        ReadPoint(kText.m_szText, &m_kButtonSize);
    LoadChildren(pNode, iContext);
}
