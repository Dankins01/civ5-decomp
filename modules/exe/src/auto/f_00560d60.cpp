// c5d-cflags: -/EHsc -/GL +/GS-
// Reads one of the textures that a font's letters are in: its name, its picture, and the size of an index picture that belongs to it.
#include <stdio.h>
#include <string.h>
// src: EXE [0x00959e78]
extern const char g_szName_00959e78[];
// src: SDK
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hOwner, const char* szText, const char* szTitle,
                                                           unsigned int uiKind);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00560d60();
// src: GUESS (confidence: low)
struct Header_00560d60
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00560d60
{
    // src: GUESS (confidence: low)
    __forceinline String_00560d60() { m_pszData = (char*)((Header_00560d60*)GetInitData_00560d60() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00560d60() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_00560d60* pkHeader = (Header_00560d60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00560d60() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00560d60*)GetInitData_00560d60() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low) [0x0045f130]
    void GetFileName(String_00560d60& kName, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0045d900]
    void SetFileName(const char* szName, char cSeparator);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00560d60*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_00560d60& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameBuffer_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0045d690]
    explicit NameBuffer_00560d60(String_00560d60& kOwner);
    int m_ai00[0x14];
};
// src: GUESS (confidence: low)
class FixedBuffer_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit FixedBuffer_00560d60(String_00560d60& kOwner);
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
class XmlValue_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_00560d60();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_00560d60();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_00560d60& kText) const;
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool GetBool(bool* pbValue) const;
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
class XmlNode_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00560d60();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00560d60();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_00560d60& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_00560d60& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_00560d60& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_00560d60& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_00560d60& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_00560d60& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_00560d60& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class File_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00560d60();
    int m_ai00[0x90];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00560d60(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_00560d60() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d780]
    int GetVal();
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    // src: GUESS (confidence: low)
    __forceinline const void* GetData() const { return m_pvData; }
    int m_ai00[0x4004];
    const void* m_pvData;  // src: GUESS (confidence: low)
    File_00560d60 m_kFile;  // src: GUESS (confidence: low)
};
// A picture that was read, with the text its maker put in it.
// src: GUESS (confidence: low)
class Picture_00560d60
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Picture_00560d60(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Picture_00560d60();
    int m_ai00[0xc5];
    char m_szText[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008477c0]
int LoadTexture_00560d60(const char* szFile, int iFlags, int iOptions);
// A texture that letters of the font are in.
// src: GUESS (confidence: low)
struct FontTexture_00560d60
{
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iIndexTexture;  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    bool m_bAllowColor;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
inline void* operator new(unsigned int, void* pvPlace) { return pvPlace; }
// src: GUESS (confidence: low)
class FontTextures_00560d60
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(const FontTexture_00560d60& kTexture)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (m_pkData + m_uiCurrSize) FontTexture_00560d60(kTexture);
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low) [0x00560a00]
    void GrowSize(unsigned int uiFit);
    FontTexture_00560d60* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_0067dc80
{
    // src: GUESS (confidence: low) [0x00560d60]
    void AddTexture(const XmlNode_00560d60* pkNode);
    char m_ac00000[0x40c2c];
    FontTextures_00560d60 m_kTextures;  // src: GUESS (confidence: low)
};
void Font_0067dc80::AddTexture(const XmlNode_00560d60* pkNode)
{
    XmlValue_00560d60 kValue;
    String_00560d60 kName;
    NameBuffer_00560d60 kNameBuffer(kName);
    String_00560d60 kFile;
    FixedBuffer_00560d60 kFileBuffer(kFile);
    bool bAllowColor;
    pkNode->FindAttribute(kValue, g_szName_00959e78, 4);
    kValue.GetText(kName);
    pkNode->FindAttribute(kValue, "src", 3);
    kValue.GetText(kFile);
    pkNode->FindAttribute(kValue, "allowcolor", 10);
    kValue.GetBool(&bAllowColor);
    FontTexture_00560d60 kTexture;
    strncpy(kTexture.m_szName, kName.m_pszData, sizeof(kTexture.m_szName));
    kTexture.m_szName[sizeof(kTexture.m_szName) - 1] = 0;
    kTexture.m_bAllowColor = bAllowColor;
    kTexture.m_iIndexTexture = kTexture.m_iTexture = LoadTexture_00560d60(kFile.m_pszData, 0x20000, 0);
    kTexture.m_fScale = 0.0f;
    if (kTexture.m_iTexture == 0)
        MessageBoxA(0, "Error loading font texture", "Font error", 0x30);
    else
    {
        String_00560d60 kIndexName;
        FixedBuffer_00560d60 kIndexNameBuffer(kIndexName);
        String_00560d60 kIndexFile;
        FixedBuffer_00560d60 kIndexFileBuffer(kIndexFile);
        kIndexFile = kFile;
        kFile.GetFileName(kIndexName, '\\');
        kIndexName.Insert(kIndexName.GetLength(), 6, "-index", 0);
        kIndexFile.SetFileName(kIndexName.m_pszData, '\\');
        int iScale = 0;
        Contents_00560d60 kContents(kFile.m_pszData);
        if (kContents.GetData())
        {
            Picture_00560d60 kPicture(kContents.GetData(), kContents.GetVal(), 0x15);
            sscanf(kPicture.m_szText, "BC%3x", &iScale);
        }
        if (iScale != 0)
        {
            kTexture.m_iIndexTexture = LoadTexture_00560d60(kIndexFile.m_pszData, 0x20000, 0);
            kTexture.m_fScale = (float)iScale;
        }
    }
    m_kTextures.Add(kTexture);
}
