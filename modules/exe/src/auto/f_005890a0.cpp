// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: AddObject and Finish are declared noalias: the original's code shows the compiler knew that the call writes
// to nothing else.
// Reads the scene of a leader from its file; 0 when that isn't possible.
#include <string.h>
// src: GUESS (confidence: low)
struct StringHeader_005890a0
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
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
class Text_0045da80
{
public:
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline void Reset()
    {
        StringHeader_005890a0* pkHeader = (StringHeader_005890a0*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_0045da80() { Reset(); }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PathBuffer_005890a0
{
public:
    __forceinline PathBuffer_005890a0(Text_0045da80& strOwner)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iSize = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Reset();
        strOwner.m_szText = m_acText;
    }
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0056bc30]
void Begin_005853d0();
// src: GUESS (confidence: low) [0x00569d50]
void End_005853d0();
// src: GUESS (confidence: low)
class Session_005890a0
{
public:
    Session_005890a0() { Begin_005853d0(); }
    ~Session_005890a0() { End_005853d0(); }
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Attribute_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadText(Text_0045da80& strText);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Class_008302b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    Class_008302b0* Init();
};
// src: GUESS (confidence: low)
class Node_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(Attribute_00585790* pkAttribute, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class UnkNodeCursor_0082d030
{
public:
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetNext(UnkNodeCursor_0082d030* pkNode);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetLink2c(UnkNodeCursor_0082d030* pkNode);
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
// src: GUESS (confidence: low)
class XmlNode_00585c10
{
public:
    __forceinline XmlNode_00585c10() { ((Class_008302b0*)this)->Init(); }
    __forceinline ~XmlNode_00585c10() { ((Unk_00b8971c*)this)->Destroy(); }
    // src: GUESS (confidence: low) [0x0047a160]
    bool GetName(Text_0045da80& strName) const;
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00585c10]
bool LoadLeaderXml_00585c10(const char* szFile, XmlDocument_00479720* pDocument, XmlNode_00585c10* pRoot);
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0084bf80(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
inline void* operator new(unsigned int uiSize, const char* szFile, int iLine,
                          int iPool) { return FireMalloc_0084bf80(uiSize, 1, szFile, iLine, iPool, 0); }
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class List_005890a0
{
public:
    List_005890a0() : m_uiSize(0), m_uiMax(0) { m_pkData = 0; }
    ~List_005890a0() { FreeAligned_004959d0(m_pkData); }
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
class Leaders_005890a0;
// src: GUESS (confidence: low)
class CameraSettings_005856a0
{
public:
    // src: GUESS (confidence: low) [0x005856a0]
    void ResetDefaults();
};
// src: GUESS (confidence: low)
class Manager_005870b0
{
public:
    // src: GUESS (confidence: low) [0x005870b0]
    Manager_005870b0();
    // src: GUESS (confidence: low) [0x00587600]
    __declspec(noalias) void AddObject(Leaders_005890a0* pkLeaders, const XmlNode_00585c10* pkNode,
                                       List_005890a0* pkList);
    // src: GUESS (confidence: low) [0x005886c0]
    __declspec(noalias) void Finish(List_005890a0* pkList);
    char m_ac000[0x840];  // src: GUESS (confidence: low)
    bool m_bLoading;  // src: GUESS (confidence: low)
    char m_ac841[0x77];  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    char m_ac8b9[3];  // src: GUESS (confidence: low)
    int m_iFallback;  // src: GUESS (confidence: low)
    char m_ac8c0[0x110];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_005904a0
{
public:
    // src: GUESS (confidence: low) [0x0058d2f0]
    void Load(Manager_005870b0* pkManager, const char* szFile, int* piTexture);
};
// src: GUESS (confidence: low)
class Leaders_005890a0
{
public:
    char m_ac0000[0x6440];  // src: GUESS (confidence: low)
    Textures_005904a0 m_kTextures;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005890a0]
Manager_005870b0* LoadLeader_005890a0(Leaders_005890a0* pkLeaders, const char* szFile)
{
    Session_005890a0 kSession;
    XmlDocument_00479720 kDocument;
    XmlNode_00585c10 kNode;
    if (!LoadLeaderXml_00585c10(szFile, &kDocument, &kNode))
        return 0;
    Manager_005870b0* pkManager = new (".\\App\\Graphics\\CvLeaderHeadScene.cpp", 0x125, 0x2e) Manager_005870b0;
    pkManager->m_bShown = true;
    ((CameraSettings_005856a0*)pkManager)->ResetDefaults();
    Text_0045da80 strFallback;
    FixedBuffer_0045da80 kBuffer(strFallback);
    strFallback.Assign(35, "LEADERHEAD_FALLBACK_PLACEHOLDER.dds", 0);
    Attribute_00585790 kAttribute;
    if (((const Node_00585790*)&kNode)->FindAttribute(&kAttribute, "FallbackImage", 13))
        kAttribute.ReadText(strFallback);
    pkLeaders->m_kTextures.Load(pkManager, strFallback.m_szText, &pkManager->m_iFallback);
    List_005890a0 kList;
    ((UnkNodeCursor_0082d030*)&kNode)->GetNext((UnkNodeCursor_0082d030*)&kNode);
    do
    {
        Text_0045da80 strName;
        PathBuffer_005890a0 kNameBuffer(strName);
        kNode.GetName(strName);
        if (strcmp(strName.m_szText, "LeaderObject") == 0)
            pkManager->AddObject(pkLeaders, &kNode, &kList);
    } while (((UnkNodeCursor_0082d030*)&kNode)->GetLink2c((UnkNodeCursor_0082d030*)&kNode));
    pkManager->Finish(&kList);
    pkManager->m_bLoading = false;
    return pkManager;
}
