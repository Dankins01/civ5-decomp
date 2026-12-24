// c5d-cflags: -/EHsc
// Finds the first child of an XML node with a given name (or just the first child when there is no name);
// false when there is none.
// src: GUESS (confidence: low) [0x06027a70]
extern const char g_emptyString_06027a70[];

// The parts of rapidxml's node used here.
// src: LIB
struct xml_node_0048e580
{
    // src: LIB
    const char* name() const { return m_name ? m_name : g_emptyString_06027a70; }
    // src: LIB
    unsigned int name_size() const { return m_name ? m_name_size : 0; }
    // src: LIB
    __forceinline xml_node_0048e580* first_node(const char* name, unsigned int name_size) const;

    const char* m_name;                 // src: LIB
    const char* m_value;                // src: LIB
    unsigned int m_name_size;           // src: LIB
    unsigned int m_value_size;          // src: LIB
    xml_node_0048e580* m_parent;        // src: LIB
    int m_type;                         // src: LIB
    xml_node_0048e580* m_first_node;    // src: LIB
    xml_node_0048e580* m_last_node;     // src: LIB
    void* m_first_attribute;            // src: LIB
    void* m_last_attribute;             // src: LIB
    xml_node_0048e580* m_prev_sibling;  // src: LIB
    xml_node_0048e580* m_next_sibling;  // src: LIB
};

// src: LIB
inline bool compare_0048e580(const char* p1, unsigned int size1, const char* p2, unsigned int size2)
{
    if (size1 != size2)
        return false;
    for (const char* end = p1 + size1; p1 < end; ++p1, ++p2)
        if (*p1 != *p2)
            return false;
    return true;
}

// src: LIB
__forceinline xml_node_0048e580* xml_node_0048e580::first_node(const char* name, unsigned int name_size) const
{
    if (name)
    {
        for (xml_node_0048e580* child = m_first_node; child; child = child->m_next_sibling)
            if (compare_0048e580(child->name(), child->name_size(), name, name_size))
                return child;
        return 0;
    }
    else
        return m_first_node;
}

// A node of an XML file, as the game's readers see it.
// src: GUESS (confidence: low)
class XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
};

// src: GUESS (confidence: low)
class XmlNode_004865e0 : public XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    XmlNode_004865e0() : m_pNode(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low) [0x0048e580]
    bool FindChild(XmlNode_004865e0& kChild, const char* szName, unsigned int uiNameSize) const;

    const xml_node_0048e580* m_pNode;  // src: GUESS (confidence: low)
};

bool XmlNode_004865e0::FindChild(XmlNode_004865e0& kChild, const char* szName, unsigned int uiNameSize) const
{
    if (m_pNode)
    {
        const xml_node_0048e580* pChild = m_pNode->first_node(szName, uiNameSize);
        if (pChild)
        {
            kChild.m_pNode = pChild;
            return true;
        }
    }
    return false;
}
