// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Reads a scene that takes the leader from one file and what stands behind it from another; 0 when that isn't possible.
#include <string>
#include <algorithm>
class Layout_0058b020;
class Cache_0058b020;
class Scene_00585f00;
// src: GUESS (confidence: low)
struct Header_00588c40
{
    int m_iRoom;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_00588c40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00588c40() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Text_00588c40();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00588c40*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_00588c40& strOther) { Assign(strOther.GetLength(), strOther.m_szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_szText; }
    char* m_szText;
};
// src: GUESS (confidence: low)
class Message_00588c40
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Message_00588c40();
    char* m_szText;
};
// src: GUESS (confidence: low) [0x0045e5d0]
Message_00588c40 Format_00588c40(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_00585d30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const Message_00588c40& strText);
    int m_i0;
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Notifier_00585d30 g_kNotifier_00585d30;
// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005853d0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005853d0();
// src: GUESS (confidence: low)
class Session_00588c40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Session_00588c40() { Begin_005853d0(); }
    // src: GUESS (confidence: low)
    __forceinline ~Session_00588c40() { End_005853d0(); }
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    int m_ai04[2];
};
class XmlNode_00585c10;
// src: GUESS (confidence: low)
class XmlNode_00588c40
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_00588c40();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00588c40();
    // src: GUESS (confidence: low) [0x0047a120]
    bool GetName(std::string& strName) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetChild(XmlNode_00588c40& kNode) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_00588c40& kNode) const;
    int m_ai00[2];
};
class Node_00585790;
class String_00585d30;
class XmlDocument_00585d30;
class XmlNode_00585d30;
// src: GUESS (confidence: low) [0x00585c10]
bool LoadLeaderXml_00585c10(const char* szFile, XmlDocument_00479720* pDocument, XmlNode_00585c10* pRoot);
// src: GUESS (confidence: low) [0x00585d30]
bool LoadLeaderAuxScene_00585d30(const String_00585d30& strScene, XmlDocument_00585d30* pDocument,
                                 XmlNode_00585d30* pRoot);
// src: GUESS (confidence: low) [0x00585790]
bool ReadPrefix_00585790(const Node_00585790* pkNode, char* szPrefix);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class List_005890a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline List_005890a0() : m_uiSize(0), m_uiMax(0) { m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~List_005890a0() { FreeAligned_004959d0(m_pkData); }
    void* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMax;
};
// src: GUESS (confidence: low)
struct Range_00588c40
{
    float m_min;
    float m_max;

    Range_00588c40(float fMin, float fMax) : m_min(fMin), m_max(fMax) {}
};

// src: GUESS (confidence: low)
class Camera_00588c40
{
public:
    __declspec(noinline) void ResetDefaults();

public:
    char m_pad000[0x868];
    float m_f868;
    float m_f86c;
    float m_f870;
    float m_f874;
    float m_f878;
    float m_f87c;
    float m_f880;
    float m_f884;
    float m_f888;
    float m_f88c;
    bool m_b890;
    float m_f894;
    float m_f898;
    float m_f89c;
    float m_f8a0;
    Range_00588c40 m_range;   // +0x8a4
};

// src: GUESS (confidence: low) [0x005856a0]
void Camera_00588c40::ResetDefaults()
{
    m_f870 = 15.0f;
    m_f86c = 50.0f;
    m_f868 = 500.0f;
    m_f874 = 2.0f;
    m_f878 = 3.0f;
    m_f87c = 1.0f;
    m_f880 = 0.7f;
    m_f884 = 1.0f;
    m_f888 = 1.0f;
    m_f88c = 1.0f;
    m_b890 = true;
    m_range = Range_00588c40(5.0f, 1500.0f);
    m_f894 = 200.0f;
    m_f898 = 0.7f;
    m_f89c = 0.7f;
    m_f8a0 = 0.7f;
}
// src: GUESS (confidence: low)
class Lights_0056d060
{
public:
    // src: GUESS (confidence: low) [0x0056d0d0]
    void ReadLineLight(const XmlNode_00585c10* pkNode);
    // src: GUESS (confidence: low) [0x0056d370]
    void ReadHackLights(const XmlNode_00585c10* pkNode);
    char m_ac00[0x610];
};
// src: GUESS (confidence: low)
struct RecordEntry_005852a0
{
    char m_ac00[0xa0];
};
namespace std
{
// src: GUESS (confidence: low) [0x00588590]
template <> void _Sort(RecordEntry_005852a0* pkFirst, RecordEntry_005852a0* pkLast, int iIdeal);
}
// src: GUESS (confidence: low)
class Manager_005870b0
{
public:
    // src: GUESS (confidence: low) [0x005870b0]
    Manager_005870b0();
    // src: GUESS (confidence: low) [0x00585f00]
    bool ReadScene_00585f00(Cache_0058b020* pkCache, const XmlNode_00585c10* pkNode);
    // src: GUESS (confidence: low) [0x00587340]
    __declspec(noalias) bool LoadModel_00587340(Cache_0058b020* pkCache, const XmlNode_00585c10* pkNode,
                                                List_005890a0* pkList, const char* szPrefix);
    // src: GUESS (confidence: low) [0x00585520]
    void ReadSettings_00585520(const XmlNode_00585c10* pkNode);
    // src: GUESS (confidence: low) [0x005855e0]
    void ReadSettings_005855e0(const XmlNode_00585c10* pkNode);
    // src: GUESS (confidence: low) [0x00585280]
    void ReadLineLight_00585280(const XmlNode_00585c10* pkNode);
    // src: GUESS (confidence: low) [0x005886c0]
    __declspec(noalias) void Finish(List_005890a0* pkList);
    char m_ac000[0x20];
    Lights_0056d060 m_kLights;  // src: GUESS (confidence: low)
    Text_00588c40 m_strScene;  // src: GUESS (confidence: low)
    char m_ac634[0x208];
    Text_00588c40 m_strPrefix;  // src: GUESS (confidence: low)
    bool m_bLoading;  // src: GUESS (confidence: low)
    char m_ac841[0x17];
    RecordEntry_005852a0* m_pkRecords;  // src: GUESS (confidence: low)
    int m_iRecords;  // src: GUESS (confidence: low)
    char m_ac860[0x54];
    void* m_pvStandIn;  // src: GUESS (confidence: low)
    char m_ac8b8[0x118];
};
// src: GUESS (confidence: low)
class Textures_0058f3f0
{
public:
    // src: GUESS (confidence: low) [0x0058b4b0]
    void* GetStandIn();
};
// src: GUESS (confidence: low)
class Cache_0058b020
{
public:
    char m_ac0000[0x6440];
    Textures_0058f3f0 m_kTextures;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e70b]
extern bool g_bEnabledA_00585280;
// src: GUESS (confidence: low) [0x00c1649d]
extern bool g_bEnabledB_00585280;
// The program holds these texts more than once.
// src: EXE [0x0095dd38]
extern const char g_szFile_0095dd38[];
// src: EXE [0x0095dd60]
extern const char g_szLeaderObject_0095dd60[];
// src: EXE [0x0095dd70]
extern const char g_szBackground_0095dd70[];
// src: EXE [0x0095dd84]
extern const char g_szDOF_0095dd84[];
// src: EXE [0x0095dd90]
extern const char g_szBloom_0095dd90[];
// src: EXE [0x0095dda0]
extern const char g_szLineLight_0095dda0[];
// src: EXE [0x0095ddb4]
extern const char g_szHackLight_0095ddb4[];
// src: EXE [0x0095ddc8]
extern const char g_szSkipped_0095ddc8[];
// src: EXE [0x0095ddf4]
extern const char g_szSecondLeaderObject_0095ddf4[];
// src: EXE [0x0095de04]
extern const char g_szSecondBackground_0095de04[];
// src: EXE [0x0095de18]
extern const char g_szSecondDOF_0095de18[];
// src: EXE [0x0095de24]
extern const char g_szSecondBloom_0095de24[];
// src: EXE [0x0095de34]
extern const char g_szSecondLineLight_0095de34[];
// src: EXE [0x0095de48]
extern const char g_szSecondHackLight_0095de48[];
// src: EXE [0x0095de5c]
extern const char g_szSecondSkipped_0095de5c[];

// src: GUESS (confidence: low) [0x00588c40]
Layout_0058b020* LoadScene_00588c40(Cache_0058b020* pkCache, const Text_00588c40& strLeaderFile,
                                    const Text_00588c40& strBackgroundFile, bool bLeader, bool bBackground)
{
    Session_00588c40 kSession;
    List_005890a0 kList;
    XmlDocument_00479720 kLeaderDocument;
    XmlNode_00588c40 kLeaderNode;
    if (!LoadLeaderXml_00585c10(strLeaderFile.GetText(), &kLeaderDocument, (XmlNode_00585c10*)&kLeaderNode))
        return 0;
    XmlDocument_00479720 kDocument;
    XmlNode_00588c40 kNode;
    if (!LoadLeaderXml_00585c10(strBackgroundFile.GetText(), &kDocument, (XmlNode_00585c10*)&kNode))
        return 0;
    Text_00588c40 strPrefix;
    if (!ReadPrefix_00585790((const Node_00585790*)&kNode, (char*)&strPrefix))
        return 0;
    Manager_005870b0* pkManager = new (1, g_szFile_0095dd38, 0xb8, 0x2e, 0) Manager_005870b0;
    ((Camera_00588c40*)pkManager)->ResetDefaults();
    pkManager->ReadScene_00585f00(pkCache, (const XmlNode_00585c10*)&kNode);
    XmlDocument_00479720 kExtraDocument;
    XmlNode_00588c40 kExtraNode;
    if (LoadLeaderAuxScene_00585d30((const String_00585d30&)strBackgroundFile, (XmlDocument_00585d30*)&kExtraDocument,
                                    (XmlNode_00585d30*)&kExtraNode))
        pkManager->ReadScene_00585f00(pkCache, (const XmlNode_00585c10*)&kExtraNode);
    kLeaderNode.GetChild(kLeaderNode);
    do
    {
        std::string strName;
        kLeaderNode.GetName(strName);
        if (strName == g_szLeaderObject_0095dd60)
        {
            if (bLeader)
                pkManager->LoadModel_00587340(pkCache, (const XmlNode_00585c10*)&kLeaderNode, &kList,
                                              strPrefix.GetText());
        }
        else if (strName == g_szBackground_0095dd70)
            continue;
        else if (strName == g_szDOF_0095dd84)
            continue;
        else if (strName == g_szBloom_0095dd90)
            continue;
        else if (strName == g_szLineLight_0095dda0)
            continue;
        else if (strName == g_szHackLight_0095ddb4)
            continue;
        else
            g_kNotifier_00585d30.Notify(Format_00588c40(1, g_szSkipped_0095ddc8, strName.c_str()));
    } while (kLeaderNode.GetSibling(kLeaderNode));
    kNode.GetChild(kNode);
    do
    {
        std::string strName;
        kNode.GetName(strName);
        if (strName == g_szSecondLeaderObject_0095ddf4)
        {
        }
        else if (strName == g_szSecondBackground_0095de04)
        {
            if (bBackground)
                pkManager->LoadModel_00587340(pkCache, (const XmlNode_00585c10*)&kNode, &kList, strPrefix.GetText());
        }
        else if (strName == g_szSecondDOF_0095de18)
            pkManager->ReadSettings_00585520((const XmlNode_00585c10*)&kNode);
        else if (strName == g_szSecondBloom_0095de24)
            pkManager->ReadSettings_005855e0((const XmlNode_00585c10*)&kNode);
        else if (strName == g_szSecondLineLight_0095de34)
            pkManager->ReadLineLight_00585280((const XmlNode_00585c10*)&kNode);
        else if (strName == g_szSecondHackLight_0095de48)
            pkManager->m_kLights.ReadHackLights((const XmlNode_00585c10*)&kNode);
        else
            g_kNotifier_00585d30.Notify(Format_00588c40(1, g_szSecondSkipped_0095de5c, strName.c_str()));
    } while (kNode.GetSibling(kNode));
    if (pkManager->m_pvStandIn == 0)
        pkManager->m_pvStandIn = pkCache->m_kTextures.GetStandIn();
    pkManager->Finish(&kList);
    pkManager->m_bLoading = false;
    pkManager->m_strPrefix = strPrefix;
    return (Layout_0058b020*)pkManager;
}
