// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Reads how the arrows over the map are drawn from their settings file, and has that file watched in timed runs.
#include <windows.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_005bfed0();
// src: GUESS (confidence: low)
struct Header_005bfed0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_005bfed0
{
    // src: GUESS (confidence: low)
    __forceinline String_005bfed0() { m_pszData = (char*)((Header_005bfed0*)GetInitData_005bfed0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_005bfed0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005bfed0* pkHeader = (Header_005bfed0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_005bfed0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005bfed0*)GetInitData_005bfed0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_005bfed0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_005bfed0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_005bfed0
{
public:
    // src: GUESS (confidence: low) [0x0045d690]
    explicit FixedBuffer_005bfed0(String_005bfed0& kOwner);
    int m_ai00[0x14];
};
// src: GUESS (confidence: low)
class XmlValue_005bfed0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005bfed0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_005bfed0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005bfed0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_005bfed0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_005bfed0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_005bfed0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_005bfed0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005bfed0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005bfed0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_005bfed0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_005bfed0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_005bfed0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_005bfed0& kText, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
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
    bool GetRoot(XmlNode_005bfed0& kRoot) const;
    int m_ai04[2];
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
    int m_i00;
};
// src: GUESS (confidence: low)
struct Engine_004f0a30
{
    // src: GUESS (confidence: low)
    __forceinline bool IsTimed() const { return m_bTimed; }
    int m_ai000[590];
    unsigned int m_ui938 : 8;  // src: GUESS (confidence: low)
    unsigned int m_bTimed : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004f0a30* g_pkEngine_004f0a30;
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: COMMUNITY [0x00494360]
    void OpenFolders(const char* szFolder, int i1, const char* sz2, int i3);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_0049ce50* g_pkApplication_004eaa80;
// The program holds these texts more than once.
// src: EXE [0x00962070]
extern const char g_szPath_00962070[];
// src: EXE [0x00962160]
extern const char g_szWatchedPath_00962160[];
// src: EXE [0x009620cc]
extern const char g_szMaxWidth_009620cc[];
// src: EXE [0x00962128]
extern const char g_szAlpha_00962128[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_005bfed0(const XmlNode_005bfed0& kNode, String_005bfed0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_005bfed0 kValue;
    if (kNode.FindAttribute(kValue, szName, uiLength) && kValue.GetText(kText))
        return true;
    return false;
}
// Red, green and blue from 0 to 255.
// src: GUESS (confidence: low)
struct Color_005bfed0
{
    // src: GUESS (confidence: low)
    __forceinline Color_005bfed0() : r(0.0f), g(0.0f), b(0.0f) {}
    float r, g, b;
};
// src: GUESS (confidence: low)
__forceinline unsigned int Pack_005bfed0(const Color_005bfed0& kColor)
{
    return (((((0xffffff00 | (unsigned int)kColor.b) << 8) | ((unsigned int)kColor.g & 0xff)) << 8) | ((unsigned int)kColor.r & 0xff));
}
// src: GUESS (confidence: low)
class Arrows_005c08c0
{
public:
    // src: GUESS (confidence: low) [0x005bfed0]
    void LoadTextures();
    // src: GUESS (confidence: low) [0x005b8860]
    void ReadColor(const char* szText, float* pfColor);
    int m_i00;
    float m_fMinWidth;  // src: GUESS (confidence: low)
    float m_fMaxWidth;  // src: GUESS (confidence: low)
    float m_fWidth2;  // src: GUESS (confidence: low)
    float m_fOutlineWidth;  // src: GUESS (confidence: low)
    float m_fOutlineWidth2;  // src: GUESS (confidence: low)
    float m_fArcHeight;  // src: GUESS (confidence: low)
    float m_fTargetHeight;  // src: GUESS (confidence: low)
    float m_fAnimSpeed;  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    float m_fAmbientLight;  // src: GUESS (confidence: low)
    unsigned int m_uiBodyColor;  // src: GUESS (confidence: low)
    unsigned int m_uiOutlineColor;  // src: GUESS (confidence: low)
    char m_ac34[0x48];
    FileWatch_004f0a30 m_kWatch;  // src: GUESS (confidence: low)
};
void Arrows_005c08c0::LoadTextures()
{
    XmlDocument_00479720 kDocument;
    XmlNode_005bfed0 kRoot;
    g_pkApplication_004eaa80->OpenFolders("assets/UI/Overlays", -1, 0, 0);
    if (!kDocument.Load(g_szPath_00962070))
    {
        MessageBoxA(0, "Could not load arrow xml file", "Error", MB_ICONWARNING);
        return;
    }
    kDocument.GetRoot(kRoot);
    kRoot.ReadAttribute(&m_fMinWidth, "min_width", 9);
    kRoot.ReadAttribute(&m_fMaxWidth, g_szMaxWidth_009620cc, 9);
    kRoot.ReadAttribute(&m_fWidth2, "width2", 6);
    kRoot.ReadAttribute(&m_fOutlineWidth, "outline_width", 13);
    kRoot.ReadAttribute(&m_fOutlineWidth2, "outline_width2", 14);
    kRoot.ReadAttribute(&m_fArcHeight, "arc_height", 10);
    kRoot.ReadAttribute(&m_fTargetHeight, "target_height", 13);
    kRoot.ReadAttribute(&m_fAnimSpeed, "anim_speed", 10);
    kRoot.ReadAttribute(&m_fAlpha, g_szAlpha_00962128, 5);
    kRoot.ReadAttribute(&m_fAmbientLight, "ambient_light_level", 19);
    String_005bfed0 kText;
    FixedBuffer_005bfed0 kBuffer(kText);
    Color_005bfed0 kBody;
    Color_005bfed0 kOutline;
    ReadText_005bfed0(kRoot, kText, "body_color", 10);
    ReadColor(kText.m_pszData, &kBody.r);
    ReadText_005bfed0(kRoot, kText, "outline_color", 13);
    ReadColor(kText.m_pszData, &kOutline.r);
    m_uiBodyColor = Pack_005bfed0(kBody);
    m_uiOutlineColor = Pack_005bfed0(kOutline);
    if (g_pkEngine_004f0a30->IsTimed())
    {
        const Path_004f0a30 kPath(MakePath_004f0a30(g_szWatchedPath_00962160));
        m_kWatch.Start(kPath, 0x10);
    }
}
