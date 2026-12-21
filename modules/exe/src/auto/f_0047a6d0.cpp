// src: LIB
struct xml_node_0047aca0;
// src: LIB
struct xml_attribute_0047aca0;

// src: LIB
struct xml_node_0047aca0 {
    char m_ac00[0x18];  // src: LIB
    xml_node_0047aca0* m_first_node;  // src: LIB
    xml_node_0047aca0* m_last_node;  // src: LIB
    xml_attribute_0047aca0* m_first_attribute;  // src: LIB
    xml_attribute_0047aca0* m_last_attribute;  // src: LIB
    xml_node_0047aca0* m_prev_sibling;  // src: LIB
    xml_node_0047aca0* m_next_sibling;  // src: LIB
};

// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int size);

// A handle on a node, as the game's XML reader keeps it.
// src: GUESS (confidence: medium)
struct XmlNodeRef_0047a6d0 {
    void* m_pDocument;  // src: GUESS (confidence: low)
    xml_node_0047aca0* m_pNode;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct XmlAttributeRef_0047a6d0 {
    void* m_pDocument;  // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_pAttribute;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct XmlReader_0047a6d0 : XmlNodeRef_0047a6d0 {
    bool FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const;
};

// Finds the first attribute, by name when one is given; false when there is none.
// src: GUESS (confidence: medium) [0x0047a6d0]
bool XmlReader_0047a6d0::FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const {
    xml_node_0047aca0* node = m_pNode;
    if (node) {
        xml_attribute_0047aca0* found;
        if (name)
            found = first_attribute_0047aca0(node, name, size);
        else
            found = node->m_first_attribute;
        if (found) {
            out->m_pAttribute = found;
            return true;
        }
    }
    return false;
}
