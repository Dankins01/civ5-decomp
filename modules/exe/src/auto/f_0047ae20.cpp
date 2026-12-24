// c5d-cflags: -/EHsc
// Copies a string into an XML document's pool. Without a size, takes the string's own, with its end.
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

// src: GUESS (confidence: low)
inline unsigned int MeasureString_0047ae20(const char* szText)
{
    const char* p = szText;
    while (*p != 0)
        ++p;
    return p - szText;
}

char* XmlPool_00479720::AllocateString(const char* szSource, unsigned int uiSize)
{
    if (uiSize == 0)
        uiSize = MeasureString_0047ae20(szSource) + 1;
    char* pResult = (char*)Allocate(uiSize);
    if (szSource != 0)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            pResult[i] = szSource[i];
    }
    return pResult;
}
