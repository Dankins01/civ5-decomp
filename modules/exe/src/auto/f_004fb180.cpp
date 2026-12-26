// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads how the highlight of the selected unit looks from the overlays' settings file, and has that file watched in timed runs.
#include <windows.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004fb180();
// src: GUESS (confidence: low)
struct Header_004fb180
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_004fb180
{
    // src: GUESS (confidence: low)
    __forceinline String_004fb180() { m_pszData = (char*)((Header_004fb180*)GetInitData_004fb180() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_004fb180();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_004fb180
{
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_004fb180(String_004fb180& kString);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_004fb180
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004fb180();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_004fb180();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(struct String_004fb180& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_004fb180
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004fb180();
    // src: GUESS (confidence: low) [0x0047a660]
    XmlNode_004fb180(const XmlNode_004fb180& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004fb180();
    // src: GUESS (confidence: low) [0x0047a470]
    bool IsNamed(const char* szName, const unsigned int& uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool FirstChild(XmlNode_004fb180* pkChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool Next(XmlNode_004fb180* pkNext) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlNode_004fb180* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_004fb180& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_004fb180& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_004fb180 : public XmlNode_004fb180
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_004fb180();
};
// src: GUESS (confidence: low)
class XmlDocument_004fb180
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004fb180();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_004fb180();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_004fb180* pkRoot) const;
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
// src: EXE [0x00952be4]
extern const char g_szMovementOverlayError_00952be4[];
// src: EXE [0x00952c44]
extern const char g_szMovementOverlayError_00952c44[];
// src: EXE [0x00952cac]
extern const char g_szMovementOverlayError_00952cac[];
// src: EXE [0x00952d1c]
extern const char g_szMovementOverlayError_00952d1c[];
// src: EXE [0x00952d7c]
extern const char g_szMovementOverlayError_00952d7c[];
// src: EXE [0x00952ddc]
extern const char g_szMovementOverlayError_00952ddc[];
// src: EXE [0x00952e4c]
extern const char g_szMovementOverlayError_00952e4c[];
// src: EXE [0x00952bb8]
extern const char g_szPath_00952bb8[];
// src: EXE [0x00952ea0]
extern const char g_szPath_00952ea0[];
// src: EXE [0x00952ca4]
extern const char g_szColor_00952ca4[];
// src: EXE [0x00952d68]
extern const char g_szTrue_00952d68[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_004fb180(const XmlNode_004fb180& kNode, String_004fb180& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_004fb180 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadFloat_004fb180(const XmlNode_004fb180& kNode, float* pfValue, const char* szName,
                                      unsigned int uiLength)
{
    XmlValue_004fb180 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetFloat(pfValue);
    return false;
}
// src: GUESS (confidence: low)
class StrKey_0043b040
{
public:
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* szText) const;
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StrKey_004fad90
{
public:
    // src: GUESS (confidence: low) [0x004fad90]
    bool IsDifferent(const char* szText) const;
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lines_004fbe20
{
public:
    // src: GUESS (confidence: low) [0x004fb180]
    void LoadSettings();
private:
    char m_ac000[0x34];
    float m_fPulseSpeed;  // src: GUESS (confidence: low)
    bool m_bPulse;  // src: GUESS (confidence: low)
    int m_i3c;
    float m_fRotationSpeed;  // src: GUESS (confidence: low)
    bool m_bRotates;  // src: GUESS (confidence: low)
    bool m_bClockwise;  // src: GUESS (confidence: low)
    FileWatch_004f0a30 m_kWatch;  // src: GUESS (confidence: low)
    char m_ac04c[0x274 - 0x4c];
    float m_fRed;    // +0x274, src: EXE
    float m_fGreen;  // +0x278, src: EXE
    float m_fBlue;   // +0x27c, src: EXE
    float m_fAlpha;  // +0x280, src: EXE
};

void Lines_004fbe20::LoadSettings()
{
    XmlDocument_004fb180 kDocument;
    XmlRoot_004fb180 kNode;
    if (!kDocument.Load(g_szPath_00952bb8))
    {
        MessageBoxA(0, "Could not load movement overlay XML file.", g_szMovementOverlayError_00952be4, MB_ICONWARNING);
        return;
    }
    kDocument.GetRoot(&kNode);
    if (!kNode.FirstNode(&kNode, "UnitSelectionHighlight", 22))
    {
        MessageBoxA(0, "Could not find \"UnitSelectionHighlight\" tag in Overlay XML file.",
                    g_szMovementOverlayError_00952c44, MB_ICONWARNING);
        return;
    }
    XmlNode_004fb180 kColor;
    if (!kNode.FirstNode(&kColor, g_szColor_00952ca4, 5))
    {
        MessageBoxA(0, "Could not find \"Color\" tag in Overlay XML file.", g_szMovementOverlayError_00952cac,
                    MB_ICONWARNING);
        return;
    }
    kColor.ReadAttribute(&m_fRed, "red", 3);
    kColor.ReadAttribute(&m_fGreen, "green", 5);
    kColor.ReadAttribute(&m_fBlue, "blue", 4);
    kColor.ReadAttribute(&m_fAlpha, "alpha", 5);
    String_004fb180 kText;
    Buffer_004fb180 kBuffer(kText);
    if (!ReadText_004fb180(kNode, kText, "Pulse", 5))
    {
        MessageBoxA(0, "Could not find \"Pulse\" tag in Overlay XML file.", g_szMovementOverlayError_00952d1c,
                    MB_ICONWARNING);
        return;
    }
    m_bPulse = ((const StrKey_0043b040&)kText).IsEqual(g_szTrue_00952d68);
    if (!ReadFloat_004fb180(kNode, &m_fPulseSpeed, "PulseSpeed", 10))
    {
        MessageBoxA(0, "Could not find \"PulseSpeed\" tag in Overlay XML file.", g_szMovementOverlayError_00952d7c,
                    MB_ICONWARNING);
        return;
    }
    if (!ReadText_004fb180(kNode, kText, "Rotation", 8))
    {
        MessageBoxA(0, "Could not find \"Rotation\" tag in Overlay XML file.", g_szMovementOverlayError_00952ddc,
                    MB_ICONWARNING);
        return;
    }
    m_bRotates = ((const StrKey_004fad90&)kText).IsDifferent("off");
    m_bClockwise = ((const StrKey_0043b040&)kText).IsEqual("clockwise");
    if (!ReadFloat_004fb180(kNode, &m_fRotationSpeed, "RotationSpeed", 13))
    {
        MessageBoxA(0, "Could not find \"RotationSpeed\" tag in Overlay XML file.", g_szMovementOverlayError_00952e4c,
                    MB_ICONWARNING);
        return;
    }
    if (g_pkEngine_004f0a30->IsTimed())
    {
        const Path_004f0a30 kPath(MakePath_004f0a30(g_szPath_00952ea0));
        m_kWatch.Start(kPath, 0x10);
    }
}
