// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads a pull-down list from the layout file: its settings, its button, the parts that open, and the templates that its
// entries are made from.
#include <windows.h>
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006af960();
// src: GUESS (confidence: low)
struct Header_006af960
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_006af960
{
    // src: GUESS (confidence: low)
    __forceinline String_006af960() { m_pszData = (char*)((Header_006af960*)GetInitData_006af960() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006af960() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_006af960* pkHeader = (Header_006af960*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_006af960() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_006af960*)GetInitData_006af960() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_006af960*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};

struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class FixedBuffer_006af960
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_006af960(String_006af960& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_006af960
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_006af960();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_006af960();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_006af960& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_006af960
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_006af960();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_006af960();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_006af960& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_006af960& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_006af960& kChild) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_006af960& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_006af960& kText, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool GetNumber(unsigned int* puiNumber, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// Where a template is in the layout file.
// src: GUESS (confidence: low)
struct Template_006af960
{
    // src: GUESS (confidence: low)
    __forceinline Template_006af960& operator=(const XmlNode_006af960& kNode) { m_pvPlace = kNode.m_pvPlace; return *this; }
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Templates_006af960
{
public:
    // src: GUESS (confidence: low) [0x006798d0]
    Template_006af960& operator[](const unsigned int& uiName);
    int m_ai00[8];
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
class Control_0069b1b0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void AddChild(Control_0069b1b0* pkChild);
    virtual void V3c();
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual void Load44(XmlNode_004e2b70* pkNode, int iContext);
    // src: GUESS (confidence: low)
    virtual int GetType();
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);
    char m_ac04[0x34];
    Control_0069b1b0* m_pkParent;  // src: GUESS (confidence: low)
    int m_i3c;
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[0x50];
};
// src: GUESS (confidence: low)
class Interface_006af960
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    Control_0069b1b0* MakeControl(XmlNode_006af960& kNode, int iContext);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_006af960* g_pkInterface_006af960;
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac00[0xa4];
    HWND m_hWnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class PullDown_006affb0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006af960]
    void LoadPullDown(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low)
    __forceinline Control_0069b1b0& GetGrid() { return (Control_0069b1b0&)m_acGrid; }
    // src: GUESS (confidence: low)
    __forceinline Control_0069b1b0& GetScrollPanel() { return (Control_0069b1b0&)m_acScrollPanel; }
    // src: GUESS (confidence: low)
    __forceinline Control_0069b1b0& GetStack() { return (Control_0069b1b0&)m_acStack; }
    Control_0069b1b0* m_pkButton;  // src: GUESS (confidence: low)
    char m_acGrid[0x27c];  // src: GUESS (confidence: low)
    char m_acScrollPanel[0xd4];  // src: GUESS (confidence: low)
    char m_acStack[0xa0];  // src: GUESS (confidence: low)
    unsigned int m_uiScrollThreshold;  // src: GUESS (confidence: low)
    char m_ac48c[0x28];
    Templates_006af960 m_kTemplates;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x0097f00c]
extern const char g_szTrue_0097f00c[];
// src: EXE [0x0097f184]
extern const char g_szOne_0097f184[];
// src: EXE [0x0097f198]
extern const char g_szSecondTrue_0097f198[];
// src: EXE [0x0097f19c]
extern const char g_szSecondOne_0097f19c[];
// src: EXE [0x0097f1ac]
extern const char g_szButtonTitle_0097f1ac[];
// src: EXE [0x0097f1d0]
extern const char g_szButtonError_0097f1d0[];
// src: EXE [0x0097f1e8]
extern const char g_szSecondButtonTitle_0097f1e8[];
// src: EXE [0x0097f20c]
extern const char g_szSecondButtonError_0097f20c[];
// src: EXE [0x0097f24c]
extern const char g_szInstanceData_0097f24c[];
// src: EXE [0x0097f264]
extern const char g_szNextInstanceData_0097f264[];
// src: EXE [0x0097f25c]
extern const char g_szName_0097f25c[];

// src: GUESS (confidence: low)
__forceinline bool IsTrue_006af960(const String_006af960& kText, const char* szTrue, const char* szOne)
{
    return _strnicmp(kText.m_pszData, szTrue, 1) == 0 || strncmp(kText.m_pszData, szOne, 1) == 0;
}
// src: GUESS (confidence: low)
__forceinline bool ReadName_006af960(const XmlNode_006af960& kNode, String_006af960& kText)
{
    XmlValue_006af960 kValue;
    if (kNode.FindAttribute(kValue, g_szName_0097f25c, 4) && kValue.GetText(kText))
        return true;
    return false;
}
void PullDown_006affb0::LoadPullDown(XmlNode_004e2b70* pNode, int iContext)
{
    const XmlNode_006af960* pkNode = (const XmlNode_006af960*)pNode;
    String_006af960 kText;
    FixedBuffer_006af960 kBuffer(kText);
    XmlNode_006af960 kChild;
    LoadStyle(pNode, iContext);
    pkNode->GetNumber(&m_uiScrollThreshold, "ScrollThreshold", 15);
    if (pkNode->GetAttribute(kText, "AutoSizePopUp", 13) || pkNode->GetAttribute(kText, "AutoSizePopup", 13))
    {
        if (IsTrue_006af960(kText, g_szTrue_0097f00c, g_szOne_0097f184))
            m_uiFlags |= 0x4000000;
    }
    if (pkNode->GetAttribute(kText, "SpaceForScroll", 14))
    {
        if (IsTrue_006af960(kText, g_szSecondTrue_0097f198, g_szSecondOne_0097f19c))
            m_uiFlags |= 0x2000000;
    }
    if (pkNode->FindChild(kChild, "ButtonData", 10) && kChild.GetFirst(kChild))
    {
        Control_0069b1b0* pkButton = g_pkInterface_006af960->MakeControl(kChild, iContext);
        if (pkButton == 0)
            MessageBoxA(g_pEngineOwner_0076c1c0->m_hWnd, g_szButtonError_0097f1d0, g_szButtonTitle_0097f1ac, 0x30);
        const int iType = pkButton->GetType();
        if (iType != 1 && iType != 0x15 && iType != 0x11 && iType != 0xf)
            MessageBoxA(g_pEngineOwner_0076c1c0->m_hWnd, g_szSecondButtonError_0097f20c,
                g_szSecondButtonTitle_0097f1e8, 0x30);
        m_pkButton = pkButton;
        pkButton->m_pkParent = this;
    }
    if (pkNode->FindChild(kChild, "GridData", 8))
    {
        GetGrid().Load44((XmlNode_004e2b70*)&kChild, iContext);
        GetGrid().m_uiFlags &= ~8;
    }
    GetGrid().m_pkParent = this;
    if (pkNode->FindChild(kChild, "ScrollPanelData", 15))
    {
        GetScrollPanel().Load44((XmlNode_004e2b70*)&kChild, iContext);
        GetScrollPanel().m_uiFlags &= ~8;
    }
    GetGrid().AddChild(&GetScrollPanel());
    if (pkNode->FindChild(kChild, "StackData", 9))
    {
        GetStack().Load44((XmlNode_004e2b70*)&kChild, iContext);
        GetStack().m_uiFlags &= ~8;
    }
    GetScrollPanel().AddChild(&GetStack());
    XmlNode_006af960 kUnused;
    if (pkNode->FindChild(kChild, g_szInstanceData_0097f24c, 12))
    {
        do
        {
            if (ReadName_006af960(kChild, kText))
            {
                XmlNode_006af960 kTemplate;
                if (kChild.GetFirst(kTemplate))
                    m_kTemplates[g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(),
                                                          0xffffffff)] = kTemplate;
            }
        } while (pkNode->FindNext(kChild, g_szNextInstanceData_0097f264, 12));
    }
    Load(pNode, iContext);
}
