// The named case of rapidxml's xml_node::first_attribute: the first attribute with the given name.
// The node is passed on the stack.

// The empty string returned for a missing name.
// src: LIB [0x06027a70]
extern char g_cNullStr_0047aca0;

// src: LIB
struct xml_base_0047aca0
{
    // src: LIB
    char* m_name;                       // +0x00
    // src: LIB
    char* m_value;                      // +0x04
    // src: LIB
    unsigned int m_name_size;           // +0x08
    // src: LIB
    unsigned int m_value_size;          // +0x0c
    // src: LIB
    xml_base_0047aca0* m_parent;        // +0x10

    // src: LIB
    char* name() const { return m_name ? m_name : &g_cNullStr_0047aca0; }
    // src: LIB
    unsigned int name_size() const { return m_name ? m_name_size : 0; }
};

// src: LIB
struct xml_attribute_0047aca0 : public xml_base_0047aca0
{
    // src: LIB
    xml_attribute_0047aca0* m_prev_attribute; // +0x14
    // src: LIB
    xml_attribute_0047aca0* m_next_attribute; // +0x18
};

// src: LIB
struct xml_node_0047aca0 : public xml_base_0047aca0
{
    // src: LIB
    int m_type;                         // +0x14
    // src: LIB
    xml_node_0047aca0* m_first_node;    // +0x18
    // src: LIB
    xml_node_0047aca0* m_last_node;     // +0x1c
    // src: LIB
    xml_attribute_0047aca0* m_first_attribute; // +0x20
    // src: LIB
    xml_attribute_0047aca0* m_last_attribute; // +0x24
    // src: LIB
    xml_node_0047aca0* m_prev_sibling;  // +0x28
    // src: LIB
    xml_node_0047aca0* m_next_sibling;  // +0x2c
};

// src: LIB
inline bool compare(const char* p1, unsigned int size1, const char* p2, unsigned int size2)
{
    if (size1 != size2)
        return false;
    for (const char* end = p1 + size1; p1 < end; ++p1, ++p2)
    {
        if (*p1 != *p2)
            return false;
    }
    return true;
}

// src: LIB
inline unsigned int measure(const char* p)
{
    const char* tmp = p;
    while (*tmp)
        ++tmp;
    return tmp - p;
}

// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int name_size)
{
    if (name_size == 0)
        name_size = measure(name);
    for (xml_attribute_0047aca0* child = node->m_first_attribute; child; child = child->m_next_attribute)
    {
        if (compare(child->name(), child->name_size(), name, name_size))
            return child;
    }
    return 0;
}
