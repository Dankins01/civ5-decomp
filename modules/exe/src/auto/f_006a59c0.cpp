// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the settings of a control that is drawn from nine parts of a picture: the size and the place in the picture of
// each part, the distances and the picture itself.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006a59c0();
// src: GUESS (confidence: low)
struct Header_006a59c0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_006a59c0
{
    // src: GUESS (confidence: low)
    __forceinline String_006a59c0() { m_pszData = (char*)((Header_006a59c0*)GetInitData_006a59c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006a59c0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_006a59c0* pkHeader = (Header_006a59c0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_006a59c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_006a59c0*)GetInitData_006a59c0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_006a59c0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_006a59c0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_006a59c0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_006a59c0(String_006a59c0& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_006a59c0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_006a59c0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_006a59c0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_006a59c0& kText) const;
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
class XmlNode_006a59c0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_006a59c0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006a59c0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_006a59c0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_006a59c0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_006a59c0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_006a59c0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_006a59c0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_006a59c0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_006a59c0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006a59c0
{
    float m_afParts[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_006a59c0
{
public:
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const String_006a59c0& kText, Color_006a59c0* pkColor);
    // src: GUESS (confidence: low) [0x0067ca40]
    void ShowDefault(unsigned int uiName, Color_006a59c0* pkColors);
    // src: GUESS (confidence: low) [0x00685c30]
    void* GetFont(const char* szFont);
    // src: GUESS (confidence: low) [0x00685de0]
    void* LoadTexture(const char* szTexture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_006a59c0* g_pkUI_006a59c0;
// The program holds these texts more than once.
// src: EXE [0x0097ce94]
extern const char g_szLeft_0097ce94[];
// src: EXE [0x0097ce98]
extern const char g_szCenter_0097ce98[];
// src: EXE [0x0097ce9c]
extern const char g_szRight_0097ce9c[];
// src: EXE [0x0097cf08]
extern const char g_szTrue_0097cf08[];
// src: EXE [0x0097cf10]
extern const char g_szOne_0097cf10[];
// src: EXE [0x0097cf20]
extern const char g_szSecondTrue_0097cf20[];
// src: EXE [0x0097cf28]
extern const char g_szSecondOne_0097cf28[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_006a59c0(const XmlNode_006a59c0& kNode, String_006a59c0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_006a59c0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool IsTrue_006a59c0(const String_006a59c0& kText, const char* szTrue, const char* szOne)
{
    return _strnicmp(kText.m_pszData, szTrue, 1) == 0 || _strnicmp(kText.m_pszData, szOne, 1) == 0;
}
// src: GUESS (confidence: low)
struct Point_006a59c0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b22fa0
{
public:
    // src: GUESS (confidence: low) [0x006a59c0]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069b600]
    unsigned int ReadPoint(const char* szText, Point_006a59c0* pkPoint);
    char m_ac000[0x40];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac044[0x44];
    Point_006a59c0 m_kPadding;  // src: GUESS (confidence: low)
    char m_ac090[0x10];
    Point_006a59c0 m_kHKerning;  // src: GUESS (confidence: low)
    Point_006a59c0 m_kVKerning;  // src: GUESS (confidence: low)
    Point_006a59c0 m_kStateOffset;  // src: GUESS (confidence: low)
    Point_006a59c0 m_kTextureOffset;  // src: GUESS (confidence: low)
    char m_ac0c0[0x50];
    Point_006a59c0 m_akSize[9];  // src: GUESS (confidence: low)
    Point_006a59c0 m_akStart[9];  // src: GUESS (confidence: low)
    char m_ac1a0[0xd8];
    void* m_pvTexture;  // src: GUESS (confidence: low)
};
void PoolObject_00b22fa0::LoadAttributes(XmlNode_004e2b70* pNode, int iContext)
{
    const XmlNode_006a59c0& kNode = *(const XmlNode_006a59c0*)pNode;
    String_006a59c0 kText;
    FixedBuffer_006a59c0 kTextBuffer(kText);
    String_006a59c0 kPart;
    FixedBuffer_006a59c0 kPartBuffer(kPart);
    String_006a59c0 kName;
    FixedBuffer_006a59c0 kNameBuffer(kName);
    if (kNode.GetAttribute(kText, "TextureOffset", 13))
        ReadPoint(kText.m_pszData, &m_kTextureOffset);
    for (int i = 0; i < 9; ++i)
    {
        switch (i)
        {
        case 5: kPart = "UL"; break;
        case 1: kPart = "UC"; break;
        case 6: kPart = "UR"; break;
        case 3: kPart.Assign(1, g_szLeft_0097ce94, 0); break;
        case 0: kPart.Assign(1, g_szCenter_0097ce98, 0); break;
        case 4: kPart.Assign(1, g_szRight_0097ce9c, 0); break;
        case 7: kPart = "LL"; break;
        case 2: kPart = "LC"; break;
        case 8: kPart = "LR"; break;
        }
        kName = kPart;
        kName += "Size";
        if (ReadText_006a59c0(kNode, kText, kName.m_pszData, kName.GetLength()))
            ReadPoint(kText.m_pszData, &m_akSize[i]);
        kName = kPart;
        kName += "TexStart";
        if (ReadText_006a59c0(kNode, kText, kName.m_pszData, kName.GetLength()))
            ReadPoint(kText.m_pszData, &m_akStart[i]);
    }
    if (ReadText_006a59c0(kNode, kText, "HKerning", 8))
        ReadPoint(kText.m_pszData, &m_kHKerning);
    if (ReadText_006a59c0(kNode, kText, "VKerning", 8))
        ReadPoint(kText.m_pszData, &m_kVKerning);
    if (ReadText_006a59c0(kNode, kText, "Texture", 7))
        m_pvTexture = g_pkUI_006a59c0->LoadTexture(kText.m_pszData);
    if (ReadText_006a59c0(kNode, kText, "StateOffsetIncrement", 20))
        ReadPoint(kText.m_pszData, &m_kStateOffset);
    if (ReadText_006a59c0(kNode, kText, "NoStateChange", 13) && IsTrue_006a59c0(kText, g_szTrue_0097cf08,
            g_szOne_0097cf10))
        m_uiFlags |= 0x800000;
    if (ReadText_006a59c0(kNode, kText, "AutoSize", 8) && IsTrue_006a59c0(kText, g_szSecondTrue_0097cf20,
            g_szSecondOne_0097cf28))
        m_uiFlags |= 0x400000;
    if (ReadText_006a59c0(kNode, kText, "Padding", 7))
        ReadPoint(kText.m_pszData, &m_kPadding);
}
