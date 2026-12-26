// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reloads the particle effects that are in use from the files that the XML files name for them.
#include <list>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_005a4cd0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_005a4cd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_005a4cd0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_005a4cd0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_005a4cd0* pBlock = (Header_005a4cd0*)m_pszData - 1;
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
class Buffer_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_005a4cd0(String_005a4cd0& kString);
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
class XmlValue_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005a4cd0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_005a4cd0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_005a4cd0& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_005a4cd0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_005a4cd0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_005a4cd0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_005a4cd0& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_005a4cd0();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_005a4cd0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_005a4cd0& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_005a4cd0 : std::_List_nod<XmlFile_005a4cd0, std::allocator<XmlFile_005a4cd0> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_005a4cd0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_005a4cd0> Documents_005a4cd0;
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
class Files_005a4cd0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_005a4cd0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_005a4cd0()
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
bool FindElement_00626710(XmlNode_005a4cd0* pResult, const XmlFile_005a4cd0* pkDocument, const char* szName,
                          const char* szParent);
// The program holds these texts more than once.
// src: EXE [0x00960908]
extern const char g_szName_00960908[];
// src: EXE [0x00960910]
extern const char g_szFile_00960910[];
// src: EXE [0x00960918]
extern const char g_szNameAgain_00960918[];
// src: EXE [0x009608ec]
extern const char g_szElement_009608ec[];
// src: EXE [0x00960920]
extern const char g_szNextElement_00960920[];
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
class Owner_0085c470
{
public:
    // src: GUESS (confidence: low) [0x0085c470]
    bool HasKey(unsigned int uiKey);
    // src: GUESS (confidence: low) [0x0085e050]
    bool Reload_0085e050(const char* szFile, unsigned int uiKey);
};
// src: GUESS (confidence: low)
class Effects_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x005a4cd0]
    void ReloadParticles();
private:
    // src: GUESS (confidence: low)
    static __forceinline bool ReadText(const XmlNode_005a4cd0& kNode, String_005a4cd0& kText, const char* szName,
                                       unsigned int uiLength)
    {
        XmlValue_005a4cd0 kValue;
        if (kNode.FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }
    int m_ai00[2];
    Owner_0085c470* m_pkParticles;  // src: GUESS (confidence: low)
};

void Effects_005a4cd0::ReloadParticles()
{
    if (!m_pkParticles)
        return;
    Files_005a4cd0 kFiles;
    kFiles.push_back("Assets\\Effect\\Civ5ArtDefines_VisEffectParticles.xml");
    CollectStringList_004b36e0("VisEffectParticleDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_005a4cd0 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    for (Documents_005a4cd0::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        XmlNode_005a4cd0 kNode;
        if (!FindElement_00626710(&kNode, &*it, g_szElement_009608ec, "VisEffectParticleArtInfos"))
            continue;
        String_005a4cd0 kText;
        Buffer_005a4cd0 kBuffer(kText);
        do
        {
            if (!ReadText(kNode, kText, g_szName_00960908, 4))
                continue;
            const char* szName = kText.m_pszData;
            const unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)szName,
                                                                 szName != 0 ? strlen(szName) : 0, 0xffffffff);
            if (m_pkParticles->HasKey(uiName) && ReadText(kNode, kText, g_szFile_00960910, 4)
                && !m_pkParticles->Reload_0085e050(kText.m_pszData, uiName))
                ReadText(kNode, kText, g_szNameAgain_00960918, 4);
        } while (kNode.FindNext(kNode, g_szNextElement_00960920, 24));
    }
}
