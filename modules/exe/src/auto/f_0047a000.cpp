// c5d-cflags: -/EHsc
// Starts an XML document with its declaration: the version, the encoding and whether it stands alone, as far as given.
#include <new>

// A block of the pool's memory. The data comes right behind it.
// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720
{
    // src: GUESS (confidence: low)
    XmlPoolBlock_00479720(XmlPoolBlock_00479720* pNext) : m_pNext(pNext), m_pData((char*)(this + 1)) {}

    XmlPoolBlock_00479720* m_pNext;  // src: GUESS (confidence: low)
    char* m_pData;                   // src: GUESS (confidence: low)
};

// The pool the tree's nodes and strings come from, with its first 1 KB built in.
// src: GUESS (confidence: low)
struct XmlPool_00479720
{
    // src: GUESS (confidence: low) [0x0047af20]
    void* Allocate(unsigned int uiSize);
    // Room for a string of the given size (0: as long as the source), filled from the source if there is one.
    // src: GUESS (confidence: low) [0x0047ae20]
    char* AllocateString(const char* szSource, unsigned int uiSize);

    XmlPoolBlock_00479720* m_pBlock;    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;          // src: GUESS (confidence: low)
    int m_aiStatic[0x102];              // src: GUESS (confidence: low)
    void* (*m_pfnAlloc)(unsigned int);  // src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct XmlDocumentData_00479720;
// src: GUESS (confidence: low)
struct XmlAttribute_00479720;

// A node of the parsed tree.
// src: GUESS (confidence: low)
struct XmlNode_00479720
{
    // src: GUESS (confidence: low)
    XmlNode_00479720(int iType)
        : m_pszName(0), m_pszValue(0), m_pParent(0), m_iType(iType), m_pFirstNode(0), m_pFirstAttribute(0)
    {
    }
    // The document that the node belongs to, if any.
    // src: GUESS (confidence: low)
    XmlDocumentData_00479720* GetDocument();
    // src: GUESS (confidence: low) [0x0047ad20]
    void AppendNode(XmlNode_00479720* pNode);
    // src: GUESS (confidence: low) [0x0047ad50]
    void InsertNode(XmlNode_00479720* pWhere, XmlNode_00479720* pNode);
    // src: GUESS (confidence: low) [0x0047adf0]
    void AppendAttribute(XmlAttribute_00479720* pAttribute);
    // src: GUESS (confidence: low)
    void SetName(const char* szName, unsigned int uiSize) { m_pszName = szName; m_uiNameSize = uiSize; }
    // src: GUESS (confidence: low)
    void SetValue(const char* szValue, unsigned int uiSize) { m_pszValue = szValue; m_uiValueSize = uiSize; }

    const char* m_pszName;                     // src: GUESS (confidence: low)
    const char* m_pszValue;                    // src: GUESS (confidence: low)
    unsigned int m_uiNameSize;                 // src: GUESS (confidence: low)
    unsigned int m_uiValueSize;                // src: GUESS (confidence: low)
    XmlNode_00479720* m_pParent;               // src: GUESS (confidence: low)
    int m_iType;                               // src: GUESS (confidence: low)
    XmlNode_00479720* m_pFirstNode;            // src: GUESS (confidence: low)
    XmlNode_00479720* m_pLastNode;             // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pFirstAttribute;  // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pLastAttribute;   // src: GUESS (confidence: low)
    XmlNode_00479720* m_pPrevSibling;          // src: GUESS (confidence: low)
    XmlNode_00479720* m_pNextSibling;          // src: GUESS (confidence: low)
};

// An attribute of a node.
// src: GUESS (confidence: low)
struct XmlAttribute_00479720
{
    // src: GUESS (confidence: low)
    XmlAttribute_00479720() : m_pszName(0), m_pszValue(0), m_pParent(0) {}
    // src: GUESS (confidence: low)
    XmlDocumentData_00479720* GetDocument() { return m_pParent != 0 ? m_pParent->GetDocument() : 0; }
    // src: GUESS (confidence: low)
    void SetName(const char* szName, unsigned int uiSize) { m_pszName = szName; m_uiNameSize = uiSize; }
    // src: GUESS (confidence: low)
    void SetValue(const char* szValue, unsigned int uiSize) { m_pszValue = szValue; m_uiValueSize = uiSize; }

    const char* m_pszName;                    // src: GUESS (confidence: low)
    const char* m_pszValue;                   // src: GUESS (confidence: low)
    unsigned int m_uiNameSize;                // src: GUESS (confidence: low)
    unsigned int m_uiValueSize;               // src: GUESS (confidence: low)
    XmlNode_00479720* m_pParent;              // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pPrevAttribute;  // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pNextAttribute;  // src: GUESS (confidence: low)
};

// The document root and the pool its nodes come from.
// src: GUESS (confidence: low)
struct XmlDocumentData_00479720 : public XmlNode_00479720, public XmlPool_00479720
{
    // src: GUESS (confidence: low)
    XmlNode_00479720* NewNode(int iType)
    {
        void* pMemory = Allocate(sizeof(XmlNode_00479720));
        return new (pMemory) XmlNode_00479720(iType);
    }
    // src: GUESS (confidence: low)
    XmlAttribute_00479720* NewAttribute()
    {
        void* pMemory = Allocate(sizeof(XmlAttribute_00479720));
        return new (pMemory) XmlAttribute_00479720;
    }
};

inline XmlDocumentData_00479720* XmlNode_00479720::GetDocument()
{
    XmlNode_00479720* pNode = this;
    while (pNode->m_pParent != 0)
        pNode = pNode->m_pParent;
    return pNode->m_iType == 0 ? static_cast<XmlDocumentData_00479720*>(pNode) : 0;
}

// A handle on an attribute.
// src: GUESS (confidence: low)
struct XmlAttributeRef_00479720
{
    // src: GUESS (confidence: low) [0x0047a540]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiSize);

    void* m_pVtable;                      // src: GUESS (confidence: low)
    XmlAttribute_00479720* m_pAttribute;  // src: GUESS (confidence: low)
};

// A handle on an element.
// src: GUESS (confidence: low)
struct XmlElementRef_00479720
{
    // src: GUESS (confidence: low) [0x0047a850]
    bool SetName(const char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0047a8b0]
    bool SetValue(const char* szValue, unsigned int uiSize);
    // Adds an element at the end. An empty handle gets a new node.
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendElement(XmlElementRef_00479720* pElement);
    // src: GUESS (confidence: low) [0x0047a980]
    bool AppendAttribute(XmlAttributeRef_00479720* pAttribute);
    // src: GUESS (confidence: low) [0x0047b450]
    bool AddAttribute(const char* szName, unsigned int uiSize, const char* szValue);

    void* m_pVtable;            // src: GUESS (confidence: low)
    XmlNode_00479720* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x00479f70]
    bool AppendElement(XmlElementRef_00479720* pElement);
    // Starts the document with its <?xml ... ?> line.
    // src: GUESS (confidence: low) [0x0047a000]
    bool AppendDeclaration(XmlElementRef_00479720* pElement, const char* szVersion, const char* szEncoding, const char* szStandalone);

    void* m_pVtable;                    // src: GUESS (confidence: low)
    char* m_pText;                      // src: GUESS (confidence: low)
    XmlDocumentData_00479720* m_pData;  // src: GUESS (confidence: low)
};

inline void XmlNode_00479720::InsertNode(XmlNode_00479720* pWhere, XmlNode_00479720* pNode)
{
    if (pWhere == m_pFirstNode)
    {
        if (m_pFirstNode != 0)
        {
            pNode->m_pNextSibling = m_pFirstNode;
            m_pFirstNode->m_pPrevSibling = pNode;
        }
        else
        {
            pNode->m_pNextSibling = 0;
            m_pLastNode = pNode;
        }
        m_pFirstNode = pNode;
        pNode->m_pPrevSibling = 0;
        pNode->m_pParent = this;
    }
    else if (pWhere == 0)
    {
        if (m_pFirstNode != 0)
        {
            pNode->m_pPrevSibling = m_pLastNode;
            m_pLastNode->m_pNextSibling = pNode;
        }
        else
        {
            pNode->m_pPrevSibling = 0;
            m_pFirstNode = pNode;
        }
        m_pLastNode = pNode;
        pNode->m_pNextSibling = 0;
        pNode->m_pParent = this;
    }
    else
    {
        pNode->m_pPrevSibling = pWhere->m_pPrevSibling;
        pNode->m_pNextSibling = pWhere;
        pWhere->m_pPrevSibling->m_pNextSibling = pNode;
        pWhere->m_pPrevSibling = pNode;
        pNode->m_pParent = this;
    }
}

bool XmlDocument_00479720::AppendDeclaration(XmlElementRef_00479720* pElement, const char* szVersion, const char* szEncoding, const char* szStandalone)
{
    if (m_pData == 0)
        return false;
    XmlNode_00479720* pNode = m_pData->NewNode(5);
    if (pNode == 0)
        return false;
    m_pData->InsertNode(m_pData->m_pFirstNode, pNode);
    pElement->m_pNode = pNode;
    if (szVersion != 0 && !pElement->AddAttribute("version", 7, szVersion))
        return false;
    if (szEncoding != 0 && !pElement->AddAttribute("encoding", 8, szEncoding))
        return false;
    // The original has it the wrong way round here: it reports a failure when the attribute was added.
    if (szStandalone != 0 && pElement->AddAttribute("standalone", 10, szStandalone))
        return false;
    return true;
}
