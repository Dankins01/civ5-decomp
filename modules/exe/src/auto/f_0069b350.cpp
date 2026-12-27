// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the style that a control's element in a layout file names: the one of the file itself, or else the shared one.
#include <windows.h>
#include <stdio.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0069b350(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0069b350();
// src: GUESS (confidence: low)
class Text_0069b350
{
public:
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline Text_0069b350() { m_szText = (char*)GetInitData_0069b350() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0069b350()
    {
        Header* pkBlock = (Header*)m_szText - 1;
        if (pkBlock != 0 && pkBlock != GetInitData_0069b350() && pkBlock->m_sNoFree == 0)
            FStringFree_0069b350(pkBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData_0069b350() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_szText - 1)->m_iLength; }
    char* m_szText;
};
// src: GUESS (confidence: low)
class PathText_0069b350
{
public:
    // src: GUESS (confidence: low)
    __forceinline PathText_0069b350() { m_szText = (char*)GetInitData_0069b350() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~PathText_0069b350();
    char* m_szText;
};
// src: GUESS (confidence: low)
class TextBuffer_0069b350
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    TextBuffer_0069b350(Text_0069b350& kText);
    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
class PathBuffer_0069b350
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    PathBuffer_0069b350(PathText_0069b350& kText);
    char m_ac[0x110];
};
// src: GUESS (confidence: low)
class WidePath_0069b350
{
public:
    // src: GUESS (confidence: low) [0x00461680]
    void CopyTo(PathText_0069b350* pkText) const;
    wchar_t* m_szText;
};
// src: GUESS (confidence: low)
class Attribute_0069b350
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_0069b350();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_0069b350();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(Text_0069b350& kText) const;
    void* m_pvDocument;
    void* m_pvAttribute;
};
// src: GUESS (confidence: low)
class Element_0069b350
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Element_0069b350();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Element_0069b350();
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(Text_0069b350& kText, const char* szName, unsigned int uiSize) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(Attribute_0069b350* pkAttribute, const char* szName, unsigned int uiSize) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetText(Text_0069b350& kText, const char* szName, unsigned int uiSize) const
    {
        Attribute_0069b350 kAttribute;
        if (FirstAttribute(&kAttribute, szName, uiSize) && kAttribute.GetText(kText))
            return true;
        return false;
    }
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(Element_0069b350* pkChild, const char* szName, unsigned int uiSize) const;
    void* m_pvDocument;
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class Context_0069b350
{
public:
    int m_ai00[43];
    Element_0069b350 m_kStyles;
    WidePath_0069b350 m_kPath;
};
// src: GUESS (confidence: low)
class Manager_0069b350
{
public:
    // src: GUESS (confidence: low) [0x0067ce10]
    bool FindStyle(Element_0069b350* pkStyle, const char* szName, unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_0069b350* g_pkManager_0069b350;
// src: GUESS (confidence: low)
struct Engine_0069b350
{
    int m_ai00[41];
    HWND m_hWindow;
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0069b350* g_pkEngine_0069b350;
// src: GUESS (confidence: low)
struct Name_0069b350
{
    int m_i00;
    const char* m_szText;
};
// c5d-review: the texts are file-local arrays: the exe holds "Style" twice for this one function (no string pooling),
// and named arrays give the copies names of their own.
// src: EXE [0x00979458]
static const char s_szStyle_0069b350[] = "Style";
// src: EXE [0x00979460]
static const char s_szStyleAgain_0069b350[] = "Style";
// src: EXE [0x00979468]
static const char s_szUnknown_0069b350[] = "Unidentified style: [%s] in [%s] [%s]";
// src: EXE [0x00979490]
static const char s_szTitle_0069b350[] = "Control Definition Error";
// src: GUESS (confidence: low) [0x0097913a]
extern const char g_szNoName_0069b350[];
// src: GUESS (confidence: low)
class Control_0069b350
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void Load(Element_0069b350* pkElement, Context_0069b350* pkContext);
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(Element_0069b350* pkElement, Context_0069b350* pkContext);
    // src: GUESS (confidence: low)
    __forceinline const char* GetName() const { return m_pkName ? m_pkName->m_szText : g_szNoName_0069b350; }
    int m_ai04[21];
    Name_0069b350* m_pkName;
};
// src: GUESS (confidence: low) [0x0069b350]
void Control_0069b350::LoadStyle(Element_0069b350* pkElement, Context_0069b350* pkContext)
{
    Text_0069b350 strStyle;
    TextBuffer_0069b350 kBuffer(strStyle);
    Element_0069b350 kStyle;
    if (pkElement->GetAttribute(strStyle, s_szStyle_0069b350, 5))
    {
        if (!pkContext->m_kStyles.FirstChild(&kStyle, strStyle.m_szText, strStyle.GetLength()) &&
            !g_pkManager_0069b350->FindStyle(&kStyle, strStyle.m_szText, strStyle.GetLength()))
        {
            PathText_0069b350 strPath;
            PathBuffer_0069b350 kPathBuffer(strPath);
            pkContext->m_kPath.CopyTo(&strPath);
            // Room for a path and two names.
            char szMessage[MAX_PATH + 512];
            sprintf(szMessage, s_szUnknown_0069b350, strStyle.m_szText, strPath.m_szText, GetName());
            MessageBoxA(g_pkEngine_0069b350->m_hWindow, szMessage, s_szTitle_0069b350, MB_ICONWARNING);
        }
        else if (!kStyle.GetText(strStyle, s_szStyleAgain_0069b350, 5))
            Load(&kStyle, pkContext);
    }
}
