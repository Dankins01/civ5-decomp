// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads a font from its description: its sizes, the textures that its letters are in, its styles, and the letters.
#include <string.h>
// src: SDK
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
class FStringA;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005617f0();
// src: GUESS (confidence: low)
struct Header_005617f0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005617f0
{
    // src: GUESS (confidence: low)
    __forceinline String_005617f0() { m_pszData = (char*)((Header_005617f0*)GetInitData_005617f0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005617f0()
    {
    }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005617f0* pkHeader = (Header_005617f0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005617f0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005617f0*)GetInitData_005617f0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_005617f0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(String_005617f0& kName, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0040a6b0]
    void ReleaseWithCall();
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005617f0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// Frees a text at the end, with a call when the reading got as far as the sizes.
// src: GUESS (confidence: low)
struct TextGuard_005617f0
{
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_005617f0(String_005617f0& kText) : m_kText(kText), m_bCall(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_005617f0()
    {
        if (m_bCall)
            m_kText.ReleaseWithCall();
        else
            m_kText.Release();
    }
    String_005617f0& m_kText;  // src: GUESS (confidence: low)
    bool m_bCall;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_005617f0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit FixedBuffer_005617f0(String_005617f0& kOwner);
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
class XmlValue_005617f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005617f0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_005617f0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005617f0& kText) const;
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
class XmlNode_005617f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_005617f0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_005617f0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_005617f0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005617f0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005617f0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_005617f0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_005617f0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_005617f0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_005617f0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005617f0& kRoot) const;
    int m_ai04[2];
};
// The program holds these texts more than once.
// src: EXE [0x00959ca8]
extern const char g_szError0_00959ca8[];
// src: EXE [0x00959cf8]
extern const char g_szNoSpacing_00959cf8[];
// src: EXE [0x00959d28]
extern const char g_szNoDescent_00959d28[];
// src: EXE [0x00959d58]
extern const char g_szNoAscent_00959d58[];
// src: EXE [0x00959d90]
extern const char g_szNoHeight_00959d90[];
// src: EXE [0x00959dc0]
extern const char g_szNoWidth_00959dc0[];
// src: EXE [0x00959df0]
extern const char g_szNoTexture_00959df0[];
// src: EXE [0x00959e20]
extern const char g_szNoStyle_00959e20[];
// src: EXE [0x00959e50]
extern const char g_szNoGlyph_00959e50[];
// src: EXE [0x00959de8]
extern const char g_szTexture_00959de8[];
// src: EXE [0x00959e10]
extern const char g_szNextTexture_00959e10[];
// src: EXE [0x00959e18]
extern const char g_szStyle_00959e18[];
// src: EXE [0x00959e40]
extern const char g_szNextStyle_00959e40[];
// src: EXE [0x00959e48]
extern const char g_szGlyph_00959e48[];
// src: EXE [0x00959e70]
extern const char g_szNextGlyph_00959e70[];
// src: GUESS (confidence: low)
class Font_0067dc80
{
public:
    // src: GUESS (confidence: low) [0x005617f0]
    bool Load(const FStringA& kName);
private:
    // src: GUESS (confidence: low) [0x00560d60]
    void AddTexture(const XmlNode_005617f0* pkTexture);
    // src: GUESS (confidence: low) [0x005610d0]
    void AddStyle(const XmlNode_005617f0* pkStyle);
    // src: GUESS (confidence: low) [0x005614e0]
    void AddGlyph(const XmlNode_005617f0* pkGlyph, int iSpacing, int iHeight, int iWidth);
    char m_ac00000[0x40c08];
    int m_iAscent;  // src: GUESS (confidence: low)
    int m_iDescent;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_ai40c14[2];
    String_005617f0 m_kName;  // src: GUESS (confidence: low)
};

bool Font_0067dc80::Load(const FStringA& kName)
{
    XmlDocument_00479720 kDocument;
    XmlNode_005617f0 kRoot;
    XmlNode_005617f0 kTextures;
    XmlNode_005617f0 kStyles;
    XmlNode_005617f0 kUnused;
    XmlNode_005617f0 kGlyphs;
    XmlValue_005617f0 kValue;
    String_005617f0 kFile;
    TextGuard_005617f0 kGuard(kFile);
    FixedBuffer_005617f0 kBuffer(kFile);
    kFile = (const String_005617f0&)kName;
    kFile += ".ggxml";
    if (!kDocument.Load(kFile.m_pszData))
    {
        MessageBoxA(0, "Could not load font xml file", g_szError0_00959ca8, 0x30);
        return false;
    }
    kFile.GetFileName(m_kName, '\\');
    kDocument.GetRoot(kRoot);
    kRoot.FindChild(kTextures, "textures", 8);
    kRoot.FindChild(kStyles, "styles", 6);
    kRoot.FindChild(kGlyphs, "glyphs", 6);
    if (!kGlyphs.FindAttribute(kValue, "spacing", 7))
    {
        MessageBoxA(0, "No font padding specified", g_szNoSpacing_00959cf8, 0x30);
        return false;
    }
    kGuard.m_bCall = true;
    int iSpacing;
    kValue.GetInt(&iSpacing);
    if (!kGlyphs.FindAttribute(kValue, "descent", 7))
    {
        MessageBoxA(0, "No font descent specified", g_szNoDescent_00959d28, 0x30);
        return false;
    }
    kValue.GetInt(&m_iDescent);
    if (!kGlyphs.FindAttribute(kValue, "ascent", 6))
    {
        MessageBoxA(0, "No font ascent specified", g_szNoAscent_00959d58, 0x30);
        return false;
    }
    kValue.GetInt(&m_iAscent);
    m_iHeight = m_iAscent + m_iDescent;
    if (!kGlyphs.FindAttribute(kValue, "ascadj", 6))
        m_iAscent -= 2;
    else
    {
        int iAdjust;
        kValue.GetInt(&iAdjust);
        m_iAscent -= iAdjust;
    }
    if (!kTextures.FindAttribute(kValue, "height", 6))
    {
        MessageBoxA(0, "No texture height specified", g_szNoHeight_00959d90, 0x30);
        return false;
    }
    int iHeight;
    kValue.GetInt(&iHeight);
    if (!kTextures.FindAttribute(kValue, "width", 5))
    {
        MessageBoxA(0, "No texture width specified", g_szNoWidth_00959dc0, 0x30);
        return false;
    }
    int iWidth;
    kValue.GetInt(&iWidth);
    if (!kTextures.FindChild(kTextures, g_szTexture_00959de8, 7))
    {
        MessageBoxA(0, "No texture entries", g_szNoTexture_00959df0, 0x30);
        return false;
    }
    do
        AddTexture(&kTextures);
    while (kTextures.FindNext(kTextures, g_szNextTexture_00959e10, 7));
    if (!kStyles.FindChild(kStyles, g_szStyle_00959e18, 5))
    {
        MessageBoxA(0, "No style entries", g_szNoStyle_00959e20, 0x30);
        return false;
    }
    do
        AddStyle(&kStyles);
    while (kStyles.FindNext(kStyles, g_szNextStyle_00959e40, 5));
    if (!kGlyphs.FindChild(kGlyphs, g_szGlyph_00959e48, 5))
    {
        MessageBoxA(0, "No glyph entries", g_szNoGlyph_00959e50, 0x30);
        return false;
    }
    do
        AddGlyph(&kGlyphs, iSpacing, iHeight, iWidth);
    while (kGlyphs.FindNext(kGlyphs, g_szNextGlyph_00959e70, 5));
    return true;
}
