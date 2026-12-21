// src: LIB
struct xml_node_0047ac20;
// src: LIB
struct xml_attribute_0047ac20;

// src: LIB
struct xml_node_0047ac20 {
    char m_ac00[0x18];  // src: LIB
    xml_node_0047ac20* m_first_node;  // src: LIB
    xml_node_0047ac20* m_last_node;  // src: LIB
    xml_attribute_0047ac20* m_first_attribute;  // src: LIB
    xml_attribute_0047ac20* m_last_attribute;  // src: LIB
    xml_node_0047ac20* m_prev_sibling;  // src: LIB
    xml_node_0047ac20* m_next_sibling;  // src: LIB
};

// src: LIB [0x0047ac20]
xml_node_0047ac20* __stdcall next_sibling_0047ac20(const xml_node_0047ac20* node, const char* name, unsigned int size);

// A handle on a node, as the game's XML reader keeps it.
// src: GUESS (confidence: medium)
struct XmlNodeRef_0047a7d0 {
    void* m_pDocument;  // src: GUESS (confidence: low)
    xml_node_0047ac20* m_pNode;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct XmlReader_0047a7d0 : XmlNodeRef_0047a7d0 {
    bool NextSibling(XmlNodeRef_0047a7d0* out, const char* name, unsigned int size) const;
};

// Finds the next sibling, by name when one is given; false when there is none.
// src: GUESS (confidence: medium) [0x0047a7d0]
bool XmlReader_0047a7d0::NextSibling(XmlNodeRef_0047a7d0* out, const char* name, unsigned int size) const {
    xml_node_0047ac20* node = m_pNode;
    if (node) {
        xml_node_0047ac20* found;
        if (name)
            found = next_sibling_0047ac20(node, name, size);
        else
            found = node->m_next_sibling;
        if (found) {
            out->m_pNode = found;
            return true;
        }
    }
    return false;
}
