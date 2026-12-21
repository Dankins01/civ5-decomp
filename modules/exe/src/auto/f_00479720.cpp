// An XML document as the engine's data loaders use it: a parsed node tree (rapidxml style) whose
// allocations come from a pool with a 1 KB block built in, plus the text buffer it was parsed from.
#include "FMemory.h"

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
