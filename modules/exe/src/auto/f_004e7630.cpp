// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Reads the models of the wonders from the XML files that have some, and tells the drawing thread that they are there.
#include <vector>
#include <list>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Header_004e7630
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_004e7630
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e7630() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e7630() { Release(); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_004e7630* pBlock = (Header_004e7630*)m_pszData - 1;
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
class Buffer_004e7630
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Buffer_004e7630(String_004e7630& kString)
    {
        m_kHeader.m_sReferences = 0;
        m_kHeader.m_sNoFree = 1;
        m_kHeader.m_iCapacity = 0x80;
        m_kHeader.m_iLength = 0;
        m_acData[0] = 0;
        kString.Release();
        kString.m_pszData = m_acData;
    }
    Header_004e7630 m_kHeader;  // src: GUESS (confidence: low)
    char m_acData[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_004e7630
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004e7630();
    // src: GUESS (confidence: low)
    __forceinline ~XmlValue_004e7630() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_004e7630& kText);
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_004e7630
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_004e7630();
    // src: GUESS (confidence: low)
    __forceinline ~XmlNode_004e7630() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_004e7630& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_004e7630& kResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_004e7630& kResult, const char* szName, unsigned int uiLength) const;
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlFile_004e7630
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_004e7630();
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlFile_004e7630();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
    // src: GUESS (confidence: low) [0x00479c50]
    bool GetRoot(XmlNode_004e7630& kResult) const;
    int m_ai00[3];
};
#include "FSTLBlockAllocatorMT.h"
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_004e7630 : std::_List_nod<XmlFile_004e7630, std::allocator<XmlFile_004e7630> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_004e7630::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlFile_004e7630> Documents_004e7630;
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_004e7630* pResult, const XmlFile_004e7630* pkDocument, const char* szName,
                          const char* szParent);
// src: GUESS (confidence: low) [0x00626850]
unsigned int CountElements_00789c70(const struct List_00789c70* pkList, const char* szName, const char* szParent);
// The program holds two copies of these.
// src: EXE [0x00950e04]
extern const char g_szWonders_00950e04[];
// src: EXE [0x00950e14]
extern const char g_szWonder_00950e14[];
// src: EXE [0x00950e24]
extern const char g_szWonders_00950e24[];
// src: EXE [0x00950e34]
extern const char g_szWonder_00950e34[];
// src: EXE [0x00950e5c]
extern const char g_szWonder_00950e5c[];
// src: EXE [0x00950e44]
extern const char g_szType_00950e44[];
// src: GUESS (confidence: low)
__forceinline bool ReadText_004e7630(const XmlNode_004e7630& kNode, String_004e7630& kText, const char* szName,
                                     unsigned int uiLength)
{
    XmlValue_004e7630 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
class Activities_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iIndex);
};
// src: GUESS (confidence: low) [0x00a344a8]
extern Activities_004fed30 g_kNames_00a344a8;
// src: GUESS (confidence: low)
struct MessageHeader_004e7630
{
    // src: GUESS (confidence: low)
    __forceinline MessageHeader_004e7630(int iSize, int iType) : m_iSize(iSize), m_iType(iType), m_i08(0), m_i0c(0) {}
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline void PushMessage22()
    {
        std::vector<char, FSTLBlockAllocatorMT<char> >& kBuffer = m_akBuffers[m_uiCurrent & 1];
        size_t uiOffset = kBuffer.size();
        kBuffer.insert(kBuffer.begin() + uiOffset, 0x20, char(0));
        char* pcMessage = &kBuffer[0] + uiOffset;
        new (pcMessage) MessageHeader_004e7630(0x20, 0x16);
    }
    std::vector<char, FSTLBlockAllocatorMT<char> > m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    int m_i24;
};
// src: LIB [0x0049a900]
template <> void std::vector<char, FSTLBlockAllocatorMT<char> >::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct MessageHandlers_02894a00
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;
// src: GUESS (confidence: low)
class Element_004e74d0;
// src: GUESS (confidence: low)
class Model_004e74d0
{
public:
    // src: GUESS (confidence: low) [0x004e74d0]
    void Read(const Element_004e74d0* pkElement, int iParts);
    // src: GUESS (confidence: low)
    __forceinline void SetName(const char* szName)
    {
        if (szName)
        {
            strncpy(m_acName, szName, 0x80);
            m_acName[0x7f] = 0;
        }
    }
    char m_ac000[0x17a];
    char m_acName[0x80];  // src: GUESS (confidence: low)
    char m_ac1fa[0xd10 - 0x1fa];
};
// src: GUESS (confidence: low)
class Library_004e5260
{
public:
    // src: GUESS (confidence: low) [0x004e5260]
    void SetCount(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004e5820]
    void CreateShaders();
    // src: GUESS (confidence: low) [0x004e7630]
    void Load(const class FileNames_00626ac0& kFiles);
private:
    Model_004e74d0* m_pkModels;  // src: GUESS (confidence: low)
    int m_i04;
    int m_i08;  // src: GUESS (confidence: low)
};

void Library_004e5260::Load(const FileNames_00626ac0& kFiles)
{
    Documents_004e7630 kDocuments;
    LoadDocuments_00626ac0(kFiles, (DocumentList_00626ac0*)&kDocuments);
    SetCount(CountElements_00789c70((const List_00789c70*)&kDocuments, g_szWonder_00950e14, g_szWonders_00950e04));
    CreateShaders();
    int iModel = 0;
    for (Documents_004e7630::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
    {
        XmlNode_004e7630 kNode;
        if (!FindElement_00626710(&kNode, &*it, g_szWonder_00950e34, g_szWonders_00950e24))
            continue;
        String_004e7630 kText;
        Buffer_004e7630 kBuffer(kText);
        XmlNode_004e7630 kState;
        do
        {
            if (ReadText_004e7630(kNode, kText, g_szType_00950e44, 4))
            {
                g_kNames_00a344a8.Add(kText.m_pszData, iModel);
                m_pkModels[iModel].SetName(kText.m_pszData);
                if (kNode.FindChild(kState, "WonderArtState", 14))
                {
                    m_pkModels[iModel].Read((const Element_004e74d0*)&kState, (int)&m_i08);
                    ++iModel;
                }
            }
        } while (kNode.FindNext(kNode, g_szWonder_00950e5c, 13));
    }
    g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue].PushMessage22();
}
