// c5d-cflags: -/EHsc +/GS-
// An XML document as the engine's data loaders use it: a parsed node tree (rapidxml style) whose
// allocations come from a pool with a 1 KB block built in, plus the text buffer it was parsed from.
#include "FMemory.h"
#include <string>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: GUESS (confidence: low) [0x00479700]
void FireFree_00479700(void* p);

// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    // src: GUESS (confidence: low)
    XmlPoolBlock_00479720* m_pNext;
    // src: GUESS (confidence: low)
    char* m_pData;
};

// A node of the parsed tree.
// src: GUESS (confidence: low)
struct XmlNode_00479720
{
    explicit XmlNode_00479720(int iType)
        : m_pszName(0), m_pszValue(0), m_pParent(0), m_iType(iType), m_pFirstNode(0), m_pFirstAttribute(0)
    {
    }

    const char* m_pszName;                 // 0x00  src: GUESS (confidence: low)
    const char* m_pszValue;                // 0x04  src: GUESS (confidence: low)
    unsigned int m_uiNameSize;             // 0x08  src: GUESS (confidence: low)
    unsigned int m_uiValueSize;            // 0x0c  src: GUESS (confidence: low)
    XmlNode_00479720* m_pParent;           // 0x10  src: GUESS (confidence: low)
    int m_iType;                           // 0x14  src: GUESS (confidence: low)
    XmlNode_00479720* m_pFirstNode;        // 0x18  src: GUESS (confidence: low)
    XmlNode_00479720* m_pLastNode;         // 0x1c  src: GUESS (confidence: low)
    void* m_pFirstAttribute;               // 0x20  src: GUESS (confidence: low)
    void* m_pLastAttribute;                // 0x24  src: GUESS (confidence: low)
    XmlNode_00479720* m_pPrevSibling;      // 0x28  src: GUESS (confidence: low)
    XmlNode_00479720* m_pNextSibling;      // 0x2c  src: GUESS (confidence: low)
};

// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct XmlPool_00479720
{
    XmlPool_00479720()
    {
        XmlPoolBlock_00479720* pBlock = &m_kStaticBlock;
        m_pBlock = pBlock;
        m_uiFree = sizeof(m_aStatic);
        pBlock->m_pNext = 0;
        pBlock->m_pData = (char*)(pBlock + 1);
        m_pfnAlloc = 0;
        m_pfnFree = 0;
    }

    XmlPoolBlock_00479720* m_pBlock;       // 0x00  src: GUESS (confidence: low)
    unsigned int m_uiFree;                 // 0x04  src: GUESS (confidence: low)
    XmlPoolBlock_00479720 m_kStaticBlock;  // 0x08  src: GUESS (confidence: low)
    char m_aStatic[0x400];                 // 0x10  src: GUESS (confidence: low)
    void* (*m_pfnAlloc)(size_t);           // 0x410  src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);              // 0x414  src: GUESS (confidence: low)
};

// The document root and the pool its nodes come from.
// src: GUESS (confidence: low)
struct XmlDocumentData_00479720 : public XmlNode_00479720, public XmlPool_00479720
{
    XmlDocumentData_00479720() : XmlNode_00479720(0) {}
};
// Frees every block the pool allocated beyond its built-in one.
// src: GUESS (confidence: low) [0x0047ae70]
void __stdcall ClearPool_0047ae70(XmlPoolBlock_00479720** ppBlock);

// A handle on one element of a document.
// src: GUESS (confidence: low)
struct XmlElementRef_00479720
{
    // src: GUESS (confidence: low)
    void* m_pVtable;
    // src: GUESS (confidence: low)
    XmlNode_00479720* m_pNode;
};

// The child of pNode with the given name, or null.
// src: GUESS (confidence: low) [0x0047aaa0]
XmlNode_00479720* FindChild_0047aaa0(XmlNode_00479720* pNode, const std::string& strName);

// An open file of the engine's file system.
// src: GUESS (confidence: low)
class IFile_00479980
{
public:
    // src: GUESS (confidence: low)
    virtual ~IFile_00479980();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // Opens the path; zero on success.
    // src: GUESS (confidence: low)
    virtual int Open(const char* pszPath, int iMode, int iArg3, int iArg4);
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    // Reads up to uiSize bytes; the count read.
    // src: GUESS (confidence: low)
    virtual unsigned int Read(void* pBuffer, unsigned int uiSize);
};

// src: GUESS (confidence: low)
class IFileSystem_00479980
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual IFile_00479980* CreateFile(int iArg1, int iArg2, int iArg3, int iArg4);
};

// src: GUESS (confidence: low) [0x00486930]
IFileSystem_00479980* GetFileSystem_00486930();

// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();
    // src: GUESS (confidence: low) [0x0047a5b0]
    virtual bool Slot1(const char** ppData, int* piSize);
    // src: GUESS (confidence: low) [0x0047aa00]
    virtual void Slot2();
    // src: GUESS (confidence: low) [0x0047a4d0]
    virtual void Slot3();
    // src: GUESS (confidence: low) [0x0047e260]
    virtual void Slot4();
    // src: GUESS (confidence: low) [0x0047e490]
    virtual void Slot5();

    // Drops the parsed tree and the text it came from.
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
    // Reads and parses the file at pszPath.
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* pszPath);
    // Parses pszText in place.
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* pszText);
    // Points kOut at the top-level element named pszName.
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlElementRef_00479720* pOut, const char* pszName);

    // src: GUESS (confidence: low)
    char* m_pszText;
    // src: GUESS (confidence: low)
    XmlDocumentData_00479720* m_pData;
};

XmlDocument_00479720::XmlDocument_00479720()
    : m_pszText(0)
{
    XmlDocumentData_00479720* pData = FNEW(XmlDocumentData_00479720);
    m_pData = pData;
    pData->m_pfnAlloc = operator new;
    pData->m_pfnFree = FireFree_00479700;
}

XmlDocument_00479720::~XmlDocument_00479720()
{
    Close();
    XmlDocumentData_00479720* pData = m_pData;
    if (pData)
    {
        ClearPool_0047ae70(&pData->m_pBlock);
        if (!TryFreeSmallObject_0045dc20(pData))
            free(pData);
    }
}

bool XmlDocument_00479720::Load(const char* pszPath)
{
    Close();
    IFile_00479980* pFile = GetFileSystem_00486930()->CreateFile(0, 1, 0, 0);
    if (pFile->Open(pszPath, 1, 0, 0) != 0)
    {
        delete pFile;
        return false;
    }
    unsigned int uiSize = pFile->GetSize();
    size_t uiAlloc = uiSize + 1;
    if (uiAlloc == 0)
        uiAlloc = 1;
    m_pszText = (char*)FMalloc(uiAlloc);
    if (m_pszText)
    {
        unsigned int uiRead = 0;
        do
            uiRead += pFile->Read(m_pszText + uiRead, uiSize - uiRead);
        while (uiRead < uiSize);
        m_pszText[uiSize] = 0;
        if (m_pszText)
        {
            bool bParsed = Parse(m_pszText);
            delete pFile;
            return bParsed;
        }
    }
    delete pFile;
    return false;
}

bool XmlDocument_00479720::GetRoot(XmlElementRef_00479720* pOut, const char* pszName)
{
    XmlNode_00479720* pNode;
    {
        std::string strName(pszName);
        pNode = FindChild_0047aaa0(m_pData, strName);
    }
    if (pNode)
    {
        pOut->m_pNode = pNode;
        return true;
    }
    return false;
}