// c5d-cflags: -/EHsc -/GL
// Collects an XML element if it has the attribute that is looked for.

// src: GUESS (confidence: low)
class Attribute_0083edc0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_0083edc0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_0083edc0();
    void* m_pDocument;   // src: GUESS (confidence: low)
    void* m_pAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_0083edc0
{
    const char* m_szName;  // src: GUESS (confidence: low)
    unsigned int m_uiSize; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Element_0083edc0
{
public:
    // src: GUESS (confidence: low) [0x0047a660]
    Element_0083edc0(const Element_0083edc0& kOther);
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(Attribute_0083edc0* pOut, const char* szName, unsigned int uiSize) const;
    // src: GUESS (confidence: low)
    __forceinline bool HasAttribute(const Name_0083edc0& kName) const
    {
        Attribute_0083edc0 kAttribute;
        return FirstAttribute(&kAttribute, kName.m_szName, kName.m_uiSize) ? true : false;
    }
    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pNode;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
inline void* operator new(unsigned int, void* p) { return p; }
// src: GUESS (confidence: low)
class ElementList_0083edc0
{
public:
    // src: GUESS (confidence: low) [0x0083dc80]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Element_0083edc0& kElement)
    {
        m_bSorted = false;
        if (m_uiSize == m_uiMax)
            Grow(m_uiMax);
        new (m_pData + m_uiSize) Element_0083edc0(kElement);
        ++m_uiSize;
    }
    Element_0083edc0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiMax;       // src: GUESS (confidence: low)
    char m_ac0c[0x1000];
    bool m_bSorted;             // +0x100c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Collector_0083edc0
{
    // src: GUESS (confidence: low) [0x0083edc0]
    void Visit(const Element_0083edc0& kElement);
    ElementList_0083edc0* m_pElements;  // src: GUESS (confidence: low)
    const Name_0083edc0* m_pName;       // src: GUESS (confidence: low)
};

void Collector_0083edc0::Visit(const Element_0083edc0& kElement)
{
    if (kElement.HasAttribute(*m_pName))
        m_pElements->push_back(kElement);
}
