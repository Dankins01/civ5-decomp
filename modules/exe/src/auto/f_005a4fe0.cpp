// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads the settings of the visual effects from the XML files that have some, and sets each effect's scale.
#include <list>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_005a4fe0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_005a4fe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005a4fe0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005a4fe0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005a4fe0* pBlock = (Header_005a4fe0*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_005a4fe0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_005a4fe0(String_005a4fe0& kString)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 0x104;
        m_kHeader.m_iLength = 0;
        m_acData[0] = 0;
        kString.Release();
        kString.m_pszData = m_acData;
    }
    Header_005a4fe0 m_kHeader;  // src: GUESS (confidence: low)
    char m_acData[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005a4fe0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_005a4fe0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005a4fe0& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_005a4fe0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_005a4fe0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005a4fe0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005a4fe0& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005a4fe0();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_005a4fe0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005a4fe0& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005a4fe0 : std::_List_nod<XmlFile_005a4fe0, std::allocator<XmlFile_005a4fe0> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_005a4fe0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_005a4fe0> Documents_005a4fe0;
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);
    void* m_pvProxy;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};
// The names of the files, which are given back at the end.
// src: GUESS (confidence: low)
class Files_005a4fe0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_005a4fe0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_005a4fe0()
    {
        if (m_pkFirst != 0)
        {
            std::string* pkLast = m_pkLast;
            for (std::string* pk = m_pkFirst; pk != pkLast; ++pk)
                pk->~basic_string();
            FStringFree(m_pkFirst);
        }
    }
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, class FileNames_00626ac0* pkFiles, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_005a4fe0* pResult, const XmlFile_005a4fe0* pkDocument, const char* szName,
                          const char* szParent);
// The program holds two copies of this.
// src: EXE [0x00960a6c]
extern const char g_szVisEffectArtInfo_00960a6c[];
// src: EXE [0x00960a88]
extern const char g_szVisEffectArtInfo_00960a88[];
// src: EXE [0x00960a80]
extern const char g_szName_00960a80[];
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
struct Elem_005a8d70;

// src: GUESS (confidence: low)
class Table_005a8d70
{
public:
    // src: GUESS (confidence: low) [0x005a8d70]
    Elem_005a8d70* Find(unsigned int uiKey);

    // src: GUESS (confidence: low)
    char m_pad00[0x3c];
};
// src: GUESS (confidence: low)
class Lists_008eb230
{
public:
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
};
// src: GUESS (confidence: low)
class Owner_00855390
{
public:
    // src: GUESS (confidence: low) [0x00855390]
    int GetValue(unsigned short usKey);
};
// src: GUESS (confidence: low)
struct Unk_0059e490
{
    // src: GUESS (confidence: low) [0x0059f490]
    void Reset(XmlNode_005a4fe0* pkNode);
    // src: GUESS (confidence: low) [0x0059e490]
    void SetScaled_0059e490(float fScale);
    char m_ac00[0xac];
    int m_iRecord;  // src: GUESS (confidence: low)
    int m_aib0[2];
    unsigned short m_usKey;  // src: GUESS (confidence: low)
};
// The parts of the looked-up record and value used here.
// src: GUESS (confidence: low)
struct ValueView_005a4fe0
{
    int m_i00;
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RecordView_005a4fe0
{
    // src: GUESS (confidence: low)
    __forceinline const ValueView_005a4fe0* GetValue(unsigned short usKey) const
    {
        Owner_00855390** ppOwner = m_ppOwner;
        return (const ValueView_005a4fe0*)(*ppOwner)->GetValue(usKey);
    }
    char m_ac00[0x74];
    Owner_00855390** m_ppOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a4fe0
{
    int m_ai00[2];
    unsigned int m_uiName;  // src: GUESS (confidence: low)
    int m_iEffect;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005a4fe0
{
    Node_005a4fe0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    Position_005a4fe0 Find(const unsigned int& uiName);
    int m_ai00[2];
    Node_005a4fe0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Effects_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a4fe0]
    void Load();
private:
    // src: GUESS (confidence: low)
    __forceinline void UpdateScale(Unk_0059e490* pkEffect)
    {
        if (pkEffect->m_usKey != 0 && pkEffect->m_iRecord != -1)
        {
            Elem_005a8d70* pkRecord = m_kRecords.Find(pkEffect->m_iRecord);
            if (pkRecord && ((Lists_008eb230*)pkRecord)->HasEntries())
            {
                const ValueView_005a4fe0* pkValue = ((RecordView_005a4fe0*)pkRecord)->GetValue(pkEffect->m_usKey);
                if (pkValue)
                    pkEffect->SetScaled_0059e490(pkValue->m_fScale);
            }
        }
    }
    // src: GUESS (confidence: low)
    static __forceinline bool ReadText(const XmlNode_005a4fe0& kNode, String_005a4fe0& kText, const char* szName,
                                       unsigned int uiLength)
    {
        XmlValue_005a4fe0 kValue;
        if (kNode.FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    char m_ac00000[0x15c];
    Table_005a8d70 m_kRecords;  // src: GUESS (confidence: low)
    char m_ac00198[0x17d30 - 0x198];
    Unk_0059e490* m_pkEffects;  // src: GUESS (confidence: low)
    int m_ai17d34[2];
    Map_005a4fe0 m_kNames;  // src: GUESS (confidence: low)
};

void Effects_005a4fe0::Load()
{
    Files_005a4fe0 kFiles;
    kFiles.push_back("Assets\\Effect\\Civ5ArtDefines_VisEffects.xml");
    CollectStringList_004b36e0("VisEffectInfoDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_005a4fe0 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    for (Documents_005a4fe0::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        XmlNode_005a4fe0 kNode;
        if (!FindElement_00626710(&kNode, &*it, g_szVisEffectArtInfo_00960a6c, "VisEffectArtInfos"))
            continue;
        String_005a4fe0 kName;
        Buffer_005a4fe0 kBuffer(kName);
        Node_005a4fe0* const pkEnd = m_kNames.m_pkEnd;
        do
        {
            if (ReadText(kNode, kName, g_szName_00960a80, 4))
            {
                const char* szName = kName.m_pszData;
                const unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)szName,
                                                                     szName != 0 ? strlen(szName) : 0, 0xffffffff);
                const Position_005a4fe0 kFound(m_kNames.Find(uiName));
                if (kFound.m_pkNode != pkEnd)
                {
                    Unk_0059e490* pkEffect = &m_pkEffects[kFound.m_pkNode->m_iEffect];
                    pkEffect->Reset(&kNode);
                    UpdateScale(pkEffect);
                }
            }
        } while (kNode.FindNext(kNode, g_szVisEffectArtInfo_00960a88, 16));
    }
}
