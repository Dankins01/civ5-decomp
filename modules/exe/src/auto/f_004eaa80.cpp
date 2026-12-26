// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads how the borders of the civilizations' land are drawn from their settings file, and has that file watched in timed runs.
#include <windows.h>
// src: GUESS (confidence: low)
class XmlValue_004eaa80
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004eaa80();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_004eaa80();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_004eaa80& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_004eaa80
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004eaa80();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_004eaa80(const XmlNode_004eaa80& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004eaa80();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_004eaa80* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_004eaa80* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_004eaa80* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_004eaa80& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_004eaa80& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_004eaa80
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004eaa80();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_004eaa80();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_004eaa80* pkRoot) const;
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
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
// The program holds two copies of these.
// src: EXE [0x00951934]
extern const char g_szPath_00951934[];
// src: EXE [0x00951a90]
extern const char g_szPath_00951a90[];
// src: GUESS (confidence: low)
class Application_0049ce50
{
public:
    // src: COMMUNITY [0x00494360]
    void OpenFolders(const char* szFolder, int i1, const char* sz2, int i3);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Application_0049ce50* g_pkApplication_004eaa80;
// src: GUESS (confidence: low)
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low) [0x004eaa80]
    void LoadSettings();
private:
    char m_ac00000[0x10d74];
    float m_fPrimaryWidth;  // +0x10d74, src: EXE
    float m_fSecondaryWidth;  // +0x10d78, src: EXE
    float m_fPrimaryAaWidth;  // +0x10d7c, src: EXE
    float m_fSecondaryAaWidth;  // +0x10d80, src: EXE
    float m_fCornerBias;  // +0x10d84, src: EXE
    unsigned int m_uiPrimaryAlpha;  // +0x10d88, src: EXE
    unsigned int m_uiSecondaryAlpha;  // +0x10d8c, src: EXE
    float m_fCsPrimaryWidth;  // +0x10d90, src: EXE
    float m_fCsOutlineWidth;  // +0x10d94, src: EXE
    float m_fCsAaWidth;  // +0x10d98, src: EXE
    unsigned int m_uiCsPrimaryAlpha;  // +0x10d9c, src: EXE
    unsigned int m_uiCsOutlineAlpha;  // +0x10da0, src: EXE
    float m_fCsDashWidth;  // +0x10da4, src: EXE
    float m_fRandomness;  // +0x10da8, src: EXE
    float m_fExpansion;  // +0x10dac, src: EXE
    int m_i10db0;
    FileWatch_004f0a30 m_kWatch;  // src: GUESS (confidence: low)
};

void Borders_004edef0::LoadSettings()
{
    XmlDocument_004eaa80 kDocument;
    XmlNode_004eaa80 kRoot;
    g_pkApplication_004eaa80->OpenFolders("assets/Overlays", -1, 0, 0);
    if (!kDocument.Load(g_szPath_00951934))
    {
        MessageBoxA(0, "Could not load culture borders xml file", "Culture borders error", MB_ICONWARNING);
        return;
    }
    kDocument.GetRoot(&kRoot);
    kRoot.ReadAttribute(&m_fPrimaryWidth, "primary_width", 13);
    kRoot.ReadAttribute(&m_fSecondaryWidth, "secondary_width", 15);
    kRoot.ReadAttribute(&m_fPrimaryAaWidth, "primary_aa_width", 16);
    kRoot.ReadAttribute(&m_fSecondaryAaWidth, "secondary_aa_width", 18);
    kRoot.ReadUIntAttribute(&m_uiPrimaryAlpha, "primary_alpha", 13);
    kRoot.ReadUIntAttribute(&m_uiSecondaryAlpha, "secondary_alpha", 15);
    kRoot.ReadAttribute(&m_fCornerBias, "corner_bias", 11);
    kRoot.ReadAttribute(&m_fCsPrimaryWidth, "cs_primary_width", 16);
    kRoot.ReadAttribute(&m_fCsOutlineWidth, "cs_outline_width", 16);
    kRoot.ReadAttribute(&m_fCsAaWidth, "cs_aa_width", 11);
    kRoot.ReadUIntAttribute(&m_uiCsPrimaryAlpha, "cs_primary_alpha", 16);
    kRoot.ReadUIntAttribute(&m_uiCsOutlineAlpha, "cs_outline_alpha", 16);
    kRoot.ReadAttribute(&m_fCsDashWidth, "cs_dash_width", 13);
    kRoot.ReadAttribute(&m_fRandomness, "randomness", 10);
    kRoot.ReadAttribute(&m_fExpansion, "expansion", 9);
    if (g_pkEngine_004f0a30->IsTimed())
    {
        const Path_004f0a30 kPath(MakePath_004f0a30(g_szPath_00951a90));
        m_kWatch.Start(kPath, 0x10);
    }
}
