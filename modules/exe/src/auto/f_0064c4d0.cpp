// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads which visual effects each event of the game has from the XML files that say so.
#include <list>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_0064c4d0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0064c4d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0064c4d0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0064c4d0() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0064c4d0* pBlock = (Header_0064c4d0*)m_pszData - 1;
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
class Buffer_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    explicit Buffer_0064c4d0(String_0064c4d0& kString);
    char m_ac00[0x210];
};
// src: GUESS (confidence: low)
class XmlValue_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0064c4d0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_0064c4d0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0064c4d0& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0064c4d0();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_0064c4d0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0064c4d0& kResult);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetNext(XmlNode_0064c4d0& kResult);
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0064c4d0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0064c4d0& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0064c4d0& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0064c4d0();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_0064c4d0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_0064c4d0& kResult) const;
    int m_ai00[3];
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_0064c4d0 : std::_List_nod<XmlFile_0064c4d0, std::allocator<XmlFile_0064c4d0> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_0064c4d0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_0064c4d0> Documents_0064c4d0;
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
class Files_0064c4d0 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_0064c4d0()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Files_0064c4d0()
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
bool FindElement_00626710(XmlNode_0064c4d0* pResult, const XmlFile_0064c4d0* pkDocument, const char* szName,
                          const char* szParent);
// src: GUESS (confidence: low) [0x00626850]
unsigned int CountElements_00789c70(const struct List_00789c70* pkList, const char* szName, const char* szParent);
// The program holds two copies of these.
// src: EXE [0x0096ac28]
extern const char g_szCollection_0096ac28[];
// src: EXE [0x0096ac40]
extern const char g_szEventEffect_0096ac40[];
// src: EXE [0x0096ac4c]
extern const char g_szCollection_0096ac4c[];
// src: EXE [0x0096ac64]
extern const char g_szEventEffect_0096ac64[];
// src: EXE [0x0096ac88]
extern const char g_szName_0096ac88[];
// src: EXE [0x0096ac90]
extern const char g_szEventEffect_0096ac90[];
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
__forceinline bool ReadText_0064c4d0(const XmlNode_0064c4d0& kNode, String_0064c4d0& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_0064c4d0 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
struct Effects_0064c4d0
{
    unsigned int m_auiNames[10];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x0064c1d0]
    void rehash(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0064c400]
    Effects_0064c4d0& operator[](const unsigned int& uiName);
    int m_ai00[12];
};
// src: GUESS (confidence: low)
__forceinline unsigned int GetHash_0064c4d0(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText != 0 ? strlen(szText) : 0, 0xffffffff);
}
// src: GUESS (confidence: low)
class Handlers_0064c4d0
{
public:
    // src: GUESS (confidence: low) [0x0064c4d0]
    void LoadEventEffects();
private:
    char m_ac00[0xa0];
    Map_0064c4d0 m_kEffects;  // src: GUESS (confidence: low)
};

void Handlers_0064c4d0::LoadEventEffects()
{
    Files_0064c4d0 kFiles;
    kFiles.push_back("Assets\\Effect\\Civ5ArtDefines_EventEffects.xml");
    CollectStringList_004b36e0("EventEffectDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_0064c4d0 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    const unsigned int uiCount = CountElements_00789c70((const List_00789c70*)&kDocuments, g_szEventEffect_0096ac40,
                                                        g_szCollection_0096ac28);
    if (uiCount != 0)
    {
        m_kEffects.rehash(uiCount);
        for (Documents_0064c4d0::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
        {
            XmlNode_0064c4d0 kNode;
            if (!FindElement_00626710(&kNode, &*it, g_szEventEffect_0096ac64, g_szCollection_0096ac4c))
                continue;
            XmlNode_0064c4d0 kChild;
            String_0064c4d0 kText;
            Buffer_0064c4d0 kBuffer(kText);
            do
            {
                if (ReadText_0064c4d0(kNode, kText, "EventName", 9))
                {
                    const unsigned int uiName = GetHash_0064c4d0(kText.m_pszData);
                    if (kNode.FindChild(kChild, "VisEffects", 10))
                    {
                        Effects_0064c4d0& kEffects = m_kEffects[uiName];
                        if (kChild.GetFirst(kChild))
                        {
                            do
                            {
                                if (ReadText_0064c4d0(kChild, kText, g_szName_0096ac88, 4))
                                {
                                    unsigned int& uiNew = kEffects.m_auiNames[kEffects.m_uiCount];
                                    uiNew = GetHash_0064c4d0(kText.m_pszData);
                                    ++kEffects.m_uiCount;
                                }
                            } while (kChild.GetNext(kChild) && kEffects.m_uiCount < 10);
                        }
                    }
                }
            } while (kNode.FindNext(kNode, g_szEventEffect_0096ac90, 11));
        }
    }
}
