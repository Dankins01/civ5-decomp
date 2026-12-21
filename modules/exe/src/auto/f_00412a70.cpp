// c5d-cflags: +/Oy-
// c5d-review: __forceinline on the three RapidXML lookups (first_node, first_attribute,
// next_sibling). The real header has plain in-class (implicitly inline) members, but VC9 won't
// inline them into these wrappers on its own; the original build did.
// An XML element wrapper's lookups by literal name: "get child", "get attribute" and "move to
// next sibling". The name length comes from the literal's array size. Each lookup is RapidXML's
// xml_node::first_node / first_attribute / next_sibling, inlined.
#include <stddef.h>

// src: GUESS (confidence: low) [0x06027a70]
extern const char g_emptyString_06027a70[];

// The parts of RapidXML (rapidxml.hpp, Boost Software License) these functions use.
// The real header's nullstr() returns a function-local static; that static is the empty string
// mapped above (0x06027a70), so name() uses it directly.
namespace rapidxml
{
    template <class Ch> class xml_node;
    template <class Ch> class xml_attribute;

    namespace internal
    {
        // src: LIB
        template <class Ch> inline size_t measure(const Ch* p)
        {
            const Ch* tmp = p;
            while (*tmp)
                ++tmp;
            return tmp - p;
        }

        // src: LIB
        template <class Ch> inline bool compare(const Ch* p1, size_t size1, const Ch* p2, size_t size2, bool case_sensitive)
        {
            if (size1 != size2)
                return false;
            if (case_sensitive)
            {
                for (const Ch* end = p1 + size1; p1 < end; ++p1, ++p2)
                    if (*p1 != *p2)
                        return false;
            }
            return true;
        }
    }

    // src: LIB
    template <class Ch = char> class xml_base
    {
    public:
        // src: LIB
        const Ch* name() const { return m_name ? m_name : g_emptyString_06027a70; }
        // src: LIB
        size_t name_size() const { return m_name ? m_name_size : 0; }

    protected:
        Ch* m_name;
        Ch* m_value;
        size_t m_name_size;
        size_t m_value_size;
        xml_node<Ch>* m_parent;
    };

    // src: LIB
    template <class Ch = char> class xml_attribute : public xml_base<Ch>
    {
    public:
        // src: LIB
        xml_attribute<Ch>* next_attribute() const { return m_next_attribute; }

    private:
        xml_attribute<Ch>* m_prev_attribute;
        xml_attribute<Ch>* m_next_attribute;
    };

    // src: LIB
    template <class Ch = char> class xml_node : public xml_base<Ch>
    {
    public:
        // src: LIB
        __forceinline xml_node<Ch>* first_node(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_node<Ch>* child = m_first_node; child; child = child->next_sibling())
                    if (internal::compare(child->name(), child->name_size(), name, name_size, case_sensitive))
                        return child;
                return 0;
            }
            else
                return m_first_node;
        }

        // src: LIB
        __forceinline xml_attribute<Ch>* first_attribute(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_attribute<Ch>* attribute = m_first_attribute; attribute; attribute = attribute->next_attribute())
                    if (internal::compare(attribute->name(), attribute->name_size(), name, name_size, case_sensitive))
                        return attribute;
                return 0;
            }
            else
                return m_first_attribute;
        }

        // src: LIB
        __forceinline xml_node<Ch>* next_sibling(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_node<Ch>* sibling = m_next_sibling; sibling; sibling = sibling->m_next_sibling)
                    if (internal::compare(sibling->name(), sibling->name_size(), name, name_size, case_sensitive))
                        return sibling;
                return 0;
            }
            else
                return m_next_sibling;
        }

    private:
        int m_type;
        xml_node<Ch>* m_first_node;
        xml_node<Ch>* m_last_node;
        xml_attribute<Ch>* m_first_attribute;
        xml_attribute<Ch>* m_last_attribute;
        xml_node<Ch>* m_prev_sibling;
        xml_node<Ch>* m_next_sibling;
    };
}

// src: GUESS (confidence: low)
class XmlAttribute_00412a70
{
public:
    // src: GUESS (confidence: low)
    void* m_pDocument;                          // +0x00
    // src: GUESS (confidence: low)
    rapidxml::xml_attribute<char>* m_pAttribute; // +0x04
};

// src: GUESS (confidence: low)
class XmlElement_00412a70
{
public:
    // src: GUESS (confidence: low) [0x00412a70]
    template <size_t N> bool GetChild(XmlElement_00412a70& kChild, const char (&szName)[N]) const
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_node<char>* pChild = m_pNode->first_node(szName, N - 1);
            if (pChild != 0)
            {
                kChild.m_pNode = pChild;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low) [0x00412bf0]
    template <size_t N> bool GetAttribute(XmlAttribute_00412a70& kAttribute, const char (&szName)[N]) const
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_attribute<char>* pAttribute = m_pNode->first_attribute(szName, N - 1);
            if (pAttribute != 0)
            {
                kAttribute.m_pAttribute = pAttribute;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low) [0x00412cf0]
    template <size_t N> bool NextSibling(const char (&szName)[N])
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_node<char>* pSibling = m_pNode->next_sibling(szName, N - 1);
            if (pSibling != 0)
            {
                m_pNode = pSibling;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low)
    void* m_pDocument;                          // +0x00
    // src: GUESS (confidence: low)
    rapidxml::xml_node<char>* m_pNode;          // +0x04
};

// GetChild: 0x00412a70 (10 chars), 0x00412af0 (12), 0x00412b70 (3), 0x00412d70 (4),
// 0x00412ef0 (6), 0x00412f70 (5), 0x00413070 (7), 0x004130f0 (11).
template bool XmlElement_00412a70::GetChild<11>(XmlElement_00412a70&, const char (&)[11]) const;
template bool XmlElement_00412a70::GetChild<13>(XmlElement_00412a70&, const char (&)[13]) const;
template bool XmlElement_00412a70::GetChild<4>(XmlElement_00412a70&, const char (&)[4]) const;
template bool XmlElement_00412a70::GetChild<5>(XmlElement_00412a70&, const char (&)[5]) const;
template bool XmlElement_00412a70::GetChild<7>(XmlElement_00412a70&, const char (&)[7]) const;
template bool XmlElement_00412a70::GetChild<6>(XmlElement_00412a70&, const char (&)[6]) const;
template bool XmlElement_00412a70::GetChild<8>(XmlElement_00412a70&, const char (&)[8]) const;
template bool XmlElement_00412a70::GetChild<12>(XmlElement_00412a70&, const char (&)[12]) const;

// GetAttribute: 0x00412bf0 (2 chars), 0x00412c70 (5), 0x00412df0 (10), 0x00412ff0 (3), 0x00413170 (4).
template bool XmlElement_00412a70::GetAttribute<3>(XmlAttribute_00412a70&, const char (&)[3]) const;
template bool XmlElement_00412a70::GetAttribute<6>(XmlAttribute_00412a70&, const char (&)[6]) const;
template bool XmlElement_00412a70::GetAttribute<11>(XmlAttribute_00412a70&, const char (&)[11]) const;
template bool XmlElement_00412a70::GetAttribute<4>(XmlAttribute_00412a70&, const char (&)[4]) const;
template bool XmlElement_00412a70::GetAttribute<5>(XmlAttribute_00412a70&, const char (&)[5]) const;

// NextSibling: 0x00412cf0 (3 chars), 0x00412e70 (4).
template bool XmlElement_00412a70::NextSibling<4>(const char (&)[4]);
template bool XmlElement_00412a70::NextSibling<5>(const char (&)[5]);
