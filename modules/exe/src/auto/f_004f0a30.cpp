// c5d-cflags: -/EHsc -/GL
// Reads the color and the width of the hex grid's lines from its settings file, and has that file watched in timed runs.
#include <windows.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004f0a30();
// src: GUESS (confidence: low)
class String_004f0a30
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_004f0a30() { m_pszData = (char*)GetInitData_004f0a30() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004f0a30()
    {
        Header* pkBlock = (Header*)m_pszData - 1;
        if (pkBlock != 0 && pkBlock != GetInitData_004f0a30() && pkBlock->m_sNoFree == 0)
            FStringFree(pkBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004f0a30() + 0x0c;
    }

    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class StringBuffer_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_004f0a30(String_004f0a30& strText);

    int m_ai[0x43];
};
// src: GUESS (confidence: low)
class Attribute_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_004f0a30();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_004f0a30();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_004f0a30* pstrText) const;

    void* m_pvDocument;
    void* m_pvAttribute;
};
// src: GUESS (confidence: low)
class Element_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Element_004f0a30();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Element_004f0a30();
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(Attribute_004f0a30* pkAttribute, const char* szName, unsigned int uiSize) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool GetFloat(float* pfValue, const char* szName, unsigned int uiSize) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetText(String_004f0a30* pstrText, const char* szName, unsigned int uiSize) const
    {
        Attribute_004f0a30 kAttribute;
        if (FirstAttribute(&kAttribute, szName, uiSize) && kAttribute.GetText(pstrText))
            return true;
        return false;
    }

    void* m_pvDocument;
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class Document_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    Document_004f0a30();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~Document_004f0a30();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(Element_004f0a30* pkElement) const;

    char* m_pcText;
    void* m_pvData;
};
// src: GUESS (confidence: low)
class Path_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004f0a30();

    int m_ai000[0x86];
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004f0a30 MakePath_004f0a30(const char* szPath);
// src: GUESS (confidence: low)
class FileWatch_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    void Start(const Path_004f0a30& kPath, unsigned int uiWhat);
};
// src: GUESS (confidence: low)
struct Engine_004f0a30
{
    // src: GUESS (confidence: low)
    __forceinline bool IsTimed() const { return m_bTimed; }

    int m_ai000[590];
    unsigned int m_ui938 : 8;   // +0x0938
    unsigned int m_bTimed : 1;
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004f0a30* g_pkEngine_004f0a30;
// src: GUESS (confidence: low)
struct Color_004f0a30
{

    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: EXE [0x00951f50]
extern const char g_szHexGridPath_00951f50[];
// src: EXE [0x00951f6c]
extern const char g_szHexGridError_00951f6c[];
// src: EXE [0x00951fa0]
extern const char g_szColor_00951fa0[];
// src: EXE [0x00951fa8]
extern const char g_szHexGridError_00951fa8[];
// src: EXE [0x00951fdc]
extern const char g_szWidth_00951fdc[];
// src: EXE [0x00951fe4]
extern const char g_szHexGridError_00951fe4[];
// src: EXE [0x00952018]
extern const char g_szHexGridPath_00952018[];

// src: GUESS (confidence: low)
class HexGrid_004f0a30
{
public:
    // src: GUESS (confidence: low) [0x004f0a30]
    void LoadSettings();
    // src: GUESS (confidence: low) [0x004f0810]
    void ReadColor(const String_004f0a30& strColor, Color_004f0a30* pfColor);

    int m_ai00[9];
    Color_004f0a30 m_kColor;  // +0x24
    float m_fWidth;           // +0x34
    FileWatch_004f0a30 m_kWatch;
};

void HexGrid_004f0a30::LoadSettings()
{
    String_004f0a30 strColor;
    StringBuffer_004f0a30 kBuffer(strColor);
    Document_004f0a30 kDocument;
    Element_004f0a30 kRoot;
    if (!kDocument.Load(g_szHexGridPath_00951f50))
    {
        MessageBoxA(0, "Could not load hex grid xml file", g_szHexGridError_00951f6c, MB_ICONWARNING);
        return;
    }
    kDocument.GetRoot(&kRoot);
    if (!kRoot.GetText(&strColor, g_szColor_00951fa0, 5))
    {
        MessageBoxA(0, "Could not load color information", g_szHexGridError_00951fa8, MB_ICONWARNING);
    }
    else
    {
        ReadColor(strColor, &m_kColor);
        m_kColor.m_fR *= 1.0f / 255.0f;
        m_kColor.m_fG *= 1.0f / 255.0f;
        m_kColor.m_fB *= 1.0f / 255.0f;
        m_kColor.m_fA *= 1.0f / 255.0f;
    }
    if (!kRoot.GetFloat(&m_fWidth, g_szWidth_00951fdc, 5))
        MessageBoxA(0, "Could not load width information", g_szHexGridError_00951fe4, MB_ICONWARNING);
    if (g_pkEngine_004f0a30->IsTimed())
    {
        const Path_004f0a30 kPath(MakePath_004f0a30(g_szHexGridPath_00952018));
        m_kWatch.Start(kPath, 0x10);
    }
}
