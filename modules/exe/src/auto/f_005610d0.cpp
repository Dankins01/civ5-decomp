// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the description of a font style: its name, and which textures its layers are drawn with.
#include <string.h>

// src: SDK
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle, unsigned int uiKind);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005610d0();
// src: GUESS (confidence: low)
class String_005610d0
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
    __forceinline String_005610d0() { m_pszData = (char*)GetInitData_005610d0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005610d0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_005610d0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_005610d0() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // The same, written out in place.
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;
};
// Room for 64 characters of a string.
// src: GUESS (confidence: low)
struct NameBuffer_005610d0
{
    // src: GUESS (confidence: low) [0x0045d690]
    NameBuffer_005610d0(String_005610d0& kString);
    char m_ac[0x4c];
};
// Room for the 260 characters of a file name, for a string to use instead of memory of its own.
// src: GUESS (confidence: low)
struct PathBuffer_005610d0
{
    // src: GUESS (confidence: low)
    __forceinline PathBuffer_005610d0(String_005610d0& strText)
    {
        m_kHeader.m_s08 = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 260;
        m_kHeader.m_iLength = 0;
        m_ac[0] = 0;
        strText.~String_005610d0();
        strText.m_pszData = m_ac;
    }
    String_005610d0::Header m_kHeader;
    char m_ac[0x104];
};
// Names and words, each of which the program holds more than once.
// src: EXE [0x00959ec8]
extern const char g_szname_00959ec8[];
// src: EXE [0x00959ed0]
extern const char g_szFonterror_00959ed0[];
// src: EXE [0x00959edc]
extern const char g_szFontstylemusthaveanameevenifitsempty_00959edc[];
// src: EXE [0x00959f10]
extern const char g_szlayers_00959f10[];
// src: EXE [0x00959f18]
extern const char g_szFonterror_00959f18[];
// src: EXE [0x00959f24]
extern const char g_szNolayersentry_00959f24[];
// src: EXE [0x00959f34]
extern const char g_szlayer_00959f34[];
// src: EXE [0x00959f3c]
extern const char g_szFonterror_00959f3c[];
// src: EXE [0x00959f48]
extern const char g_szNolayerentries_00959f48[];
// src: EXE [0x00959f5c]
extern const char g_sztex_00959f5c[];
// src: EXE [0x00959f60]
extern const char g_szFonterror_00959f60[];
// src: EXE [0x00959f6c]
extern const char g_szLayertexturenotfound_00959f6c[];
// src: EXE [0x00959f84]
extern const char g_szlayer_00959f84[];
// A place in a description: an element or an attribute.
// src: GUESS (confidence: low)
class Place_005610d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Place_005610d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Place_005610d0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_005610d0& strText);
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(Place_005610d0* pAttribute, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(Place_005610d0* pChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(Place_005610d0* pNext, const char* szName, unsigned int uiLength) const;
    void* m_p00;
    void* m_p04;
};
// src: GUESS (confidence: low)
struct Style_005610d0
{
    // src: GUESS (confidence: low)
    __forceinline Style_005610d0() { memset(m_aiLayers, -1, sizeof(m_aiLayers)); }
    char m_szName[0x40];
    int m_aiLayers[3];
};
// src: GUESS (confidence: low)
struct Texture_005610d0
{
    char m_szName[0x50];
};
// src: GUESS (confidence: low)
class Styles_005610d0
{
public:
    // src: GUESS (confidence: low) [0x00560950]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Style_005610d0& kStyle)
    {
        if (m_uiSize == m_uiRoom)
            GrowSize(m_uiRoom);
        Style_005610d0* pStyle = m_pData + m_uiSize;
        if (pStyle != 0)
            *pStyle = kStyle;
        m_uiSize++;
    }
    Style_005610d0* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiRoom;
};
// src: GUESS (confidence: low)
class Fonts_005610d0
{
public:
    // src: GUESS (confidence: low) [0x005610d0]
    void AddStyle(const Place_005610d0* pStyle);
    char m_ac00000[0x40c20];
    Styles_005610d0 m_kStyles;        // +0x40c20
    Texture_005610d0* m_pTextures;    // +0x40c2c
    unsigned int m_uiTextures;
};

void Fonts_005610d0::AddStyle(const Place_005610d0* pStyle)
{
    Place_005610d0 kAttribute;
    Style_005610d0 kStyle;
    if (!pStyle->FirstAttribute(&kAttribute, g_szname_00959ec8, 4))
    {
        MessageBoxA(0, g_szFontstylemusthaveanameevenifitsempty_00959edc, g_szFonterror_00959ed0, 0x30);
        return;
    }
    String_005610d0 strName;
    NameBuffer_005610d0 kNameBuffer(strName);
    kAttribute.ReadString(strName);
    strncpy(kStyle.m_szName, strName.m_pszData, sizeof(kStyle.m_szName));
    Place_005610d0 kLayer;
    if (!pStyle->FirstChild(&kLayer, g_szlayers_00959f10, 6))
        MessageBoxA(0, g_szNolayersentry_00959f24, g_szFonterror_00959f18, 0x30);
    if (!kLayer.FirstChild(&kLayer, g_szlayer_00959f34, 5))
        MessageBoxA(0, g_szNolayerentries_00959f48, g_szFonterror_00959f3c, 0x30);
    int* piLayer = kStyle.m_aiLayers;
    do
    {
        String_005610d0 strTexture;
        PathBuffer_005610d0 kTextureBuffer(strTexture);
        kLayer.FirstAttribute(&kAttribute, g_sztex_00959f5c, 3);
        kAttribute.ReadString(strTexture);
        int iTexture = -1;
        for (unsigned int i = 0; i < m_uiTextures; i++)
        {
            if (strcmp(strTexture.m_pszData, m_pTextures[i].m_szName) == 0)
                iTexture = i;
        }
        if (iTexture < 0)
        {
            MessageBoxA(0, g_szLayertexturenotfound_00959f6c, g_szFonterror_00959f60, 0x30);
            return;
        }
        *piLayer++ = iTexture;
    } while (kLayer.NextSibling(&kLayer, g_szlayer_00959f84, 5));
    m_kStyles.PushBack(kStyle);
}
