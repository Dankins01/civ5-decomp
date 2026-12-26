// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads what a window's root element sets for all that is in it: the color sets that it brings along, the colors that it
// uses, and the font.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00679100();
// src: GUESS (confidence: low)
struct Header_00679100
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00679100
{
    // src: GUESS (confidence: low)
    __forceinline String_00679100() { m_pszData = (char*)((Header_00679100*)GetInitData_00679100() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00679100() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00679100* pkHeader = (Header_00679100*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00679100() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00679100*)GetInitData_00679100() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00679100*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00679100& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00679100
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_00679100(String_00679100& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_00679100
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00679100();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00679100();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00679100& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_00679100
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00679100();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00679100();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00679100& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00679100& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00679100& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_00679100& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_00679100& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00679100& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_00679100& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
struct Color_00679100
{
    float m_afParts[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_00679100
{
public:
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const String_00679100& kText, Color_00679100* pkColor);
    // src: GUESS (confidence: low) [0x0067ca40]
    void ShowDefault(unsigned int uiName, Color_00679100* pkColors);
    // src: GUESS (confidence: low) [0x00685c30]
    void* GetFont(const char* szFont);
    // src: GUESS (confidence: low) [0x00685de0]
    void* LoadTexture(const char* szTexture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00679100* g_pkUI_00679100;
// src: GUESS (confidence: low)
struct ColorSetColors_00679100
{
    Color_00679100 m_akColors[4];  // src: GUESS (confidence: low)
};
// Four colors that belong together.
// src: GUESS (confidence: low)
class ColorSet_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00627490]
    ColorSet_006282a0();
    Color_00679100 m_akColors[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
struct Iterator_00679100
{
    void* m_pvNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ColorSets_00679100
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_00679100 Find(const unsigned int& uiName) const;
    // src: GUESS (confidence: low) [0x00678d90]
    ColorSet_006282a0*& operator[](const unsigned int& uiName);
    int m_i00;
    void* m_pvEnd;  // src: GUESS (confidence: low)
    int m_i08;
};
// The program holds these texts more than once.
// src: EXE [0x0096fa04]
extern const char g_szFile_0096fa04[];
// src: EXE [0x0096f9fc]
extern const char g_szName_0096f9fc[];
// src: EXE [0x0096fa74]
extern const char g_szFont_0096fa74[];
// src: EXE [0x0096fa7c]
extern const char g_szFontStyle_0096fa7c[];
// src: EXE [0x0096fa1c]
extern const char g_szColor0_0096fa1c[];
// src: EXE [0x0096fa24]
extern const char g_szColor1_0096fa24[];
// src: EXE [0x0096fa2c]
extern const char g_szColor2_0096fa2c[];
// src: EXE [0x0096fa34]
extern const char g_szColor3_0096fa34[];
// src: EXE [0x0096f9f0]
extern const char g_szColorSet_0096f9f0[];
// src: EXE [0x0096fa3c]
extern const char g_szNextColorSet_0096fa3c[];
// src: EXE [0x0096fa48]
extern const char g_szOwnColorSet_0096fa48[];
// src: EXE [0x0096fa54]
extern const char g_szOwnColor0_0096fa54[];
// src: EXE [0x0096fa5c]
extern const char g_szOwnColor1_0096fa5c[];
// src: EXE [0x0096fa64]
extern const char g_szOwnColor2_0096fa64[];
// src: EXE [0x0096fa6c]
extern const char g_szOwnColor3_0096fa6c[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_00679100(const XmlNode_00679100& kNode, String_00679100& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_00679100 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// src: GUESS (confidence: low)
class LuaContext_00679100
{
public:
    // src: GUESS (confidence: low) [0x00679100]
    void ReadAttributes(XmlNode_00679100 kNode);
    // src: GUESS (confidence: low)
    __forceinline bool UseColorSet(unsigned int uiName)
    {
        if (m_kColorSets.Find(uiName).m_pvNode == m_kColorSets.m_pvEnd)
            return false;
        m_kColors = (const ColorSetColors_00679100&)*m_kColorSets[uiName];
        return true;
    }
    char m_ac000[0x534];
    String_00679100 m_kFontStyle;  // src: GUESS (confidence: low)
    void* m_pvFont;  // src: GUESS (confidence: low)
    ColorSetColors_00679100 m_kColors;  // src: GUESS (confidence: low)
    ColorSets_00679100 m_kColorSets;  // src: GUESS (confidence: low)
};
void LuaContext_00679100::ReadAttributes(XmlNode_00679100 kNode)
{
    String_00679100 kText;
    FixedBuffer_00679100 kBuffer(kText);
    XmlNode_00679100 kSet;
    if (kNode.FindChild(kSet, g_szColorSet_0096f9f0, 8))
    {
        do
        {
            ReadText_00679100(kSet, kText, g_szName_0096f9fc, 4);
            unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(),
                                                           0xffffffff);
            if (m_kColorSets.Find(uiName).m_pvNode == m_kColorSets.m_pvEnd)
            {
                ColorSet_006282a0* pkSet = new (1, g_szFile_0096fa04, 0x16c, 0x13, 2) ColorSet_006282a0;
                m_kColorSets[uiName] = pkSet;
                if (ReadText_00679100(kSet, kText, g_szColor0_0096fa1c, 6))
                    g_pkUI_00679100->ReadColor(kText, &pkSet->m_akColors[0]);
                if (ReadText_00679100(kSet, kText, g_szColor1_0096fa24, 6))
                    g_pkUI_00679100->ReadColor(kText, &pkSet->m_akColors[1]);
                if (ReadText_00679100(kSet, kText, g_szColor2_0096fa2c, 6))
                    g_pkUI_00679100->ReadColor(kText, &pkSet->m_akColors[2]);
                if (ReadText_00679100(kSet, kText, g_szColor3_0096fa34, 6))
                    g_pkUI_00679100->ReadColor(kText, &pkSet->m_akColors[3]);
            }
        } while (kSet.FindNext(kSet, g_szNextColorSet_0096fa3c, 8));
    }
    if (ReadText_00679100(kNode, kText, g_szOwnColorSet_0096fa48, 8))
    {
        const char* szName = kText.m_pszData;
        unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)szName, szName ? strlen(szName) : 0,
                                                       0xffffffff);
        if (!UseColorSet(uiName))
            g_pkUI_00679100->ShowDefault(uiName, m_kColors.m_akColors);
    }
    if (ReadText_00679100(kNode, kText, g_szOwnColor0_0096fa54, 6))
        g_pkUI_00679100->ReadColor(kText, &m_kColors.m_akColors[0]);
    if (ReadText_00679100(kNode, kText, g_szOwnColor1_0096fa5c, 6))
        g_pkUI_00679100->ReadColor(kText, &m_kColors.m_akColors[1]);
    if (ReadText_00679100(kNode, kText, g_szOwnColor2_0096fa64, 6))
        g_pkUI_00679100->ReadColor(kText, &m_kColors.m_akColors[2]);
    if (ReadText_00679100(kNode, kText, g_szOwnColor3_0096fa6c, 6))
        g_pkUI_00679100->ReadColor(kText, &m_kColors.m_akColors[3]);
    if (ReadText_00679100(kNode, kText, g_szFont_0096fa74, 4))
        m_pvFont = g_pkUI_00679100->GetFont(kText.m_pszData);
    kNode.GetAttribute(m_kFontStyle, g_szFontStyle_0096fa7c, 9);
}
