// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// c5d-pch: string
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Loads the models of the cities' buildings for every culture from the files that the XML files name for them.
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_0055aa00
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0055aa00
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0055aa00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0055aa00() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0055aa00* pBlock = (Header_0055aa00*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0055aa00*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045f3e0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void AttachWithCall(char* pcText)
    {
        ReleaseWithCall();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    __declspec(noalias) void ReleaseWithCall();
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    __declspec(noinline) explicit Buffer_0055aa00(String_0055aa00& kString);
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x100];  // src: GUESS (confidence: low)
};
Buffer_0055aa00::Buffer_0055aa00(String_0055aa00& kString)
{
    m_sReferences = 0;
    m_iCapacity = 0x100;
    m_iLength = 0;
    m_sNoFree = 1;
    m_acText[0] = 0;
    kString.AttachWithCall(m_acText);
}
// src: GUESS (confidence: low)
class XmlValue_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0055aa00();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_0055aa00() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0055aa00& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0055aa00();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_0055aa00() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0055aa00& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0055aa00& kResult) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0055aa00& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0055aa00& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0055aa00& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0055aa00();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_0055aa00();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_0055aa00& kResult) const;
    int m_ai00[3];
};
// The list of the files that were read, a std::list. It empties itself with a call when nothing was read.
// src: GUESS (confidence: low)
class Documents_0055aa00
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        XmlFile_0055aa00 m_kFile;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Documents_0055aa00()
    {
        Node* pkHead = (Node*)operator new(sizeof(Node));
        if (pkHead)
            pkHead->m_pkNext = pkHead;
        if (&pkHead->m_pkPrevious)
            pkHead->m_pkPrevious = pkHead;
        m_pkHead = pkHead;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(bool bAll)
    {
        if (bAll)
        {
            Node* pk = m_pkHead->m_pkNext;
            m_pkHead->m_pkNext = m_pkHead;
            m_pkHead->m_pkPrevious = m_pkHead;
            m_uiSize = 0;
            while (pk != m_pkHead)
            {
                Node* pkNext = pk->m_pkNext;
                pk->m_kFile.~XmlFile_0055aa00();
                FStringFree(pk);
                pk = pkNext;
            }
        }
        else
            Clear();
        FStringFree(m_pkHead);
        m_pkHead = 0;
    }
    // src: GUESS (confidence: low) [0x004a5dc0]
    void Clear();
    void* m_pvProxy;  // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);
    // src: GUESS (confidence: low) [0x0040d5b0]
    void Release();
    void* m_pvProxy;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};
// The names of the files, which are given back at the end.
// src: GUESS (confidence: low)
class Files_0055aa00 : public StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_0055aa00()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(bool bAll)
    {
        if (!bAll)
        {
            Release();
            return;
        }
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
bool FindElement_00626710(XmlNode_0055aa00* pResult, const XmlFile_0055aa00* pkDocument, const char* szName,
                          const char* szParent);
// Frees a list at the end, with a call when nothing was read.
template <class T>
// src: GUESS (confidence: low)
struct Guard_0055aa00
{
    // src: GUESS (confidence: low)
    __forceinline explicit Guard_0055aa00(T& kList) : m_kList(kList), m_bAll(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~Guard_0055aa00() { m_kList.Free(m_bAll); }
    T& m_kList;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// A text's room on the stack.
template <int iSize>
// src: GUESS (confidence: low)
struct FixedBuffer_0055aa00
{
    // src: GUESS (confidence: low)
    __forceinline explicit FixedBuffer_0055aa00(String_0055aa00& kText)
    {
        m_sReferences = 0;
        m_sNoFree = 1;
        m_iCapacity = iSize;
        m_iLength = 0;
        m_acText[0] = 0;
        kText.Attach(m_acText);
    }
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[iSize];  // src: GUESS (confidence: low)
};
struct List_00789c70;
// How many elements with the first name the documents have, right under the root or under the element with the second name.
// src: GUESS (confidence: low) [0x00626850]
unsigned int CountElements_00789c70(const List_00789c70* pList, const char* szName, const char* szParent);
// The program holds these texts more than once.
// The program holds these texts more than once.
// src: EXE [0x0095915c]
extern const char g_szParent_0095915c[];
// src: EXE [0x00959170]
extern const char g_szCulture_00959170[];
// src: EXE [0x00959178]
extern const char g_szNextParent_00959178[];
// src: EXE [0x0095918c]
extern const char g_szNextCulture_0095918c[];
// src: EXE [0x00959194]
extern const char g_szName_00959194[];
// src: EXE [0x009591b8]
extern const char g_szLighting_009591b8[];
// src: EXE [0x009591c4]
extern const char g_szLastCulture_009591c4[];
// The names of the cultures' looks.
// src: GUESS (confidence: low) [0x00a2b2a0]
extern const char* const g_aszCultures_0055aa00[7];
// src: GUESS (confidence: low)
class Names_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iIndex);
};
// src: GUESS (confidence: low) [0x00a34484]
extern Names_0055aa00 g_kNames_0055aa00;
// src: GUESS (confidence: low)
class Model_0055aa00
{
public:
    // src: GUESS (confidence: low) [0x0055a5a0]
    void Load(const char* szFile, class Groups_004e1050* pkOwner, int iLighting, int iEra);
    int m_ai0000[0x8a8];
};
// src: GUESS (confidence: low)
__forceinline bool IsSame_0055aa00(const char* szFirst, const char* szSecond) { return _stricmp(szFirst,
        szSecond) == 0; }
// src: GUESS (confidence: low)
class Groups_004e1050
{
public:
    // src: GUESS (confidence: low) [0x0055aa00]
    void Load();
private:
    // src: GUESS (confidence: low) [0x00559740]
    void Reset();
    // src: GUESS (confidence: low) [0x00559ac0]
    void SetCount(unsigned int uiModels);
    // src: GUESS (confidence: low) [0x00558ad0]
    bool ReadEra(const XmlNode_0055aa00& kNode, String_0055aa00& kName, String_0055aa00& kFile);
    int m_ai00[3];
    int m_iCivs;  // src: GUESS (confidence: low)
    Model_0055aa00* m_pkGroups;  // src: GUESS (confidence: low)
    unsigned int m_uiGroups;  // src: GUESS (confidence: low)
    int m_aiEras[7];  // src: GUESS (confidence: low)
};

void Groups_004e1050::Load()
{
    Reset();
    Files_0055aa00 kFiles;
    Guard_0055aa00<Files_0055aa00> kFilesGuard(kFiles);
    kFiles.push_back("Assets\\Buildings\\City\\Civ5ArtDefines_CityBuildings.xml");
    CollectStringList_004b36e0("CityDefines", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_0055aa00 kDocuments;
    Guard_0055aa00<Documents_0055aa00> kDocumentsGuard(kDocuments);
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    unsigned int uiModels = CountElements_00789c70((const List_00789c70*)&kDocuments, g_szCulture_00959170,
                                                   g_szParent_0095915c) * 4;
    String_0055aa00 kUnused;
    Buffer_0055aa00 kUnusedBuffer(kUnused);
    if (uiModels == 0)
        return;
    SetCount(uiModels);
    m_iCivs = 4;
    memset(m_aiEras, 0, sizeof(m_aiEras));
    int iModel = 0;
    int iEra = 0;
    int iCulture = 0;
    kFilesGuard.m_bAll = true;
    kDocumentsGuard.m_bAll = true;
    for (Documents_0055aa00::Node* pkFile = kDocuments.m_pkHead->m_pkNext; pkFile != kDocuments.m_pkHead; pkFile = pkFile->m_pkNext)
    {
        XmlNode_0055aa00 kNode;
        if (!FindElement_00626710(&kNode, &pkFile->m_kFile, g_szNextCulture_0095918c, g_szNextParent_00959178))
            continue;
        String_0055aa00 kName;
        FixedBuffer_0055aa00<0x100> kNameBuffer(kName);
        String_0055aa00 kEraName;
        FixedBuffer_0055aa00<0x100> kEraNameBuffer(kEraName);
        String_0055aa00 kFile;
        FixedBuffer_0055aa00<0x104> kFileBuffer(kFile);
        String_0055aa00 kLighting;
        FixedBuffer_0055aa00<0x104> kLightingBuffer(kLighting);
        XmlValue_0055aa00 kNameValue;
        XmlValue_0055aa00 kLightingValue;
        XmlNode_0055aa00 kEra;
        do
        {
            if (!kNode.FindAttribute(kNameValue, g_szName_00959194, 4) || !kNameValue.GetText(kName)
                || !kNode.FindChild(kEra, "Era", 3))
                continue;
            for (unsigned int ui = 0; ui < 7; ++ui)
            {
                if (IsSame_0055aa00(kName.m_pszData, g_aszCultures_0055aa00[ui]))
                {
                    m_aiEras[ui] = iCulture;
                    break;
                }
            }
            int iLighting = iCulture;
            if (IsSame_0055aa00(kName.m_pszData, "Mediterranean") || IsSame_0055aa00(kName.m_pszData, "Ruins"))
                iLighting = 3;
            if (kNode.FindAttribute(kLightingValue, g_szLighting_009591b8, 8) && kLightingValue.GetText(kLighting))
            {
                for (unsigned int ui = 0; ui < 7; ++ui)
                {
                    if (IsSame_0055aa00(kLighting.m_pszData, g_aszCultures_0055aa00[ui]))
                    {
                        iLighting = ui;
                        break;
                    }
                }
            }
            const int iNameLength = kName.GetLength();
            for (int i = 0; i < 4; ++i)
            {
                if (ReadEra(kEra, kEraName, kFile))
                {
                    if (kEraName.GetLength() != 0 && kFile.GetLength() != 0)
                    {
                        kName.Truncate(iNameLength);
                        kName += kEraName.m_pszData;
                        g_kNames_0055aa00.Add(kName.m_pszData, iModel);
                        m_pkGroups[iModel].Load(kFile.m_pszData, this, iLighting, iEra);
                        ++iModel;
                    }
                    ++iEra;
                    if (iEra == 4)
                    {
                        iEra = 0;
                        ++iCulture;
                    }
                }
                kEra.GetSibling(kEra);
            }
        } while (kNode.FindNext(kNode, g_szLastCulture_009591c4, 7));
    }
}
