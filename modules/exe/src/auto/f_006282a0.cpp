// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the interface's colors and sets of colors from an XML file into the skin manager's two maps.
#include <string.h>
#include <map>
#include "FStringA.h"

// src: EXE [0x0096929c]
extern const char g_szColor_0096929c[];
// src: EXE [0x009692a4]
extern const char g_szName_009692a4[];
// src: EXE [0x009692ac]
extern const char g_szColor_009692ac[];
// src: EXE [0x009692b4]
extern const char g_szColor_009692b4[];
// src: EXE [0x009692bc]
extern const char g_szColorset_009692bc[];
// src: EXE [0x009692c8]
extern const char g_szName_009692c8[];
// src: EXE [0x00969314]
extern const char g_szColorset_00969314[];
// src: EXE [0x00969174]
extern const char g_szAppEngineCvuiskinmanager_00969174[];
// src: EXE [0x009692d0]
extern const char g_szAppEngineCvuiskinmanager_009692d0[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_006282a0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006282a0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const String_006282a0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(strlen(szText), szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006282a0()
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
class Buffer_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_006282a0(String_006282a0& strTo);
    char m_ac00[0x10c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_006282a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_006282a0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006282a0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_006282a0* pChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_006282a0* pNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlNode_006282a0* pAttribute, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_006282a0& strValue);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_006282a0();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_006282a0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindRoot(XmlNode_006282a0* pRoot) const;
    void* m_ap00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_006282a0();
    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_006282a0 MakePath_006282a0(const char* szFile);
// src: GUESS (confidence: low)
class Crc32_006282a0
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_006282a0 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
struct Color_006282a0
{
    // src: GUESS (confidence: low)
    __forceinline Color_006282a0() {}
    float m_afRgba[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ColorSet_006282a0
{
    // src: GUESS (confidence: low) [0x00627490]
    ColorSet_006282a0();
    Color_006282a0 m_akColors[3];  // src: GUESS (confidence: low)
    unsigned int m_auiNames[3];  // src: GUESS (confidence: low)
    unsigned char m_aucKinds[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00627550]
void ReadColorNumbers_006282a0(const String_006282a0& strText, Color_006282a0* pColor);
// src: GUESS (confidence: low) [0x00628040]
void ReadColor_006282a0(const String_006282a0& strColor, Color_006282a0* pColor, unsigned int* puiName,
                        unsigned char* pucKind);
// src: GUESS (confidence: low)
struct Node_006282a0;
// src: GUESS (confidence: low)
struct Iterator_006282a0
{
    Node_006282a0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006282a0
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_006282a0 Find(const unsigned int& uiKey) const;
    // src: GUESS (confidence: low) [0x00678d90]
    void*& Get(const unsigned int& uiKey);
    int m_i00;  // src: GUESS (confidence: low)
    Node_006282a0* m_pHead;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline unsigned int GetHash_006282a0(const char* szText)
{
    return g_kCrc32_00b48858.Update(szText, szText != 0 ? strlen(szText) : 0, 0xffffffff);
}
// src: GUESS (confidence: low)
__forceinline bool ReadText_006282a0(const XmlNode_006282a0& kNode, const char* szName, unsigned int uiLength,
                                     String_006282a0& strValue)
{
    XmlNode_006282a0 kAttribute;
    if (kNode.FirstAttribute(&kAttribute, szName, uiLength) && kAttribute.ReadString(strValue))
        return true;
    return false;
}

// src: GUESS (confidence: low)
class SkinManager_006282a0
{
public:
    // src: GUESS (confidence: low) [0x006282a0]
    bool LoadColors(const char* szFile);

private:
    char m_ac000[0x218];  // src: GUESS (confidence: low)
    Map_006282a0 m_kColors;  // src: GUESS (confidence: low)
    Map_006282a0 m_kColorSets;  // src: GUESS (confidence: low)
};

bool SkinManager_006282a0::LoadColors(const char* szFile)
{
    XmlDocument_006282a0 kDocument;
    XmlNode_006282a0 kNode;
    XmlNode_006282a0 kRoot;
    String_006282a0 strColor;
    Buffer_006282a0 kColorBuffer(strColor);
    String_006282a0 strName;
    Buffer_006282a0 kNameBuffer(strName);
    if (kDocument.Load(szFile))
    {
        MakePath_006282a0(szFile);
        kDocument.FindRoot(&kRoot);
        if (kRoot.FirstChild(&kNode, g_szColor_0096929c, 5))
        {
            do
            {
                ReadText_006282a0(kNode, g_szName_009692a4, 4, strName);
                const unsigned int uiName = GetHash_006282a0(strName.m_pszData);
                if (m_kColors.Find(uiName).m_pNode == m_kColors.m_pHead)
                {
                    ReadText_006282a0(kNode, g_szColor_009692ac, 5, strColor);
                    Color_006282a0* pColor = new (1, g_szAppEngineCvuiskinmanager_00969174, 45, 19, 2) Color_006282a0;
                    ReadColorNumbers_006282a0(strColor, pColor);
                    m_kColors.Get(uiName) = pColor;
                }
            } while (kNode.NextSibling(&kNode, g_szColor_009692b4, 5));
        }
        if (kRoot.FirstChild(&kNode, g_szColorset_009692bc, 8))
        {
            do
            {
                ReadText_006282a0(kNode, g_szName_009692c8, 4, strName);
                const unsigned int uiName = g_kCrc32_00b48858.Update(strName.m_pszData, strName.GetLength(),
                                                                     0xffffffff);
                if (m_kColorSets.Find(uiName).m_pNode == m_kColorSets.m_pHead)
                {
                    ColorSet_006282a0* pSet = new (1, g_szAppEngineCvuiskinmanager_009692d0, 63, 19,
                                                   2) ColorSet_006282a0;
                    if (ReadText_006282a0(kNode, "Color0", 6, strColor))
                        ReadColor_006282a0(strColor, &pSet->m_akColors[0], &pSet->m_auiNames[0], &pSet->m_aucKinds[0]);
                    if (ReadText_006282a0(kNode, "Color1", 6, strColor))
                        ReadColor_006282a0(strColor, &pSet->m_akColors[1], &pSet->m_auiNames[1], &pSet->m_aucKinds[1]);
                    if (ReadText_006282a0(kNode, "Color2", 6, strColor))
                        ReadColor_006282a0(strColor, &pSet->m_akColors[2], &pSet->m_auiNames[2], &pSet->m_aucKinds[2]);
                    if (ReadText_006282a0(kNode, "Color3", 6, strColor))
                        ReadColor_006282a0(strColor, &pSet->m_akColors[3], &pSet->m_auiNames[3], &pSet->m_aucKinds[3]);
                    m_kColorSets.Get(uiName) = pSet;
                }
            } while (kNode.NextSibling(&kNode, g_szColorset_00969314, 8));
        }
        return true;
    }
    return false;
}
