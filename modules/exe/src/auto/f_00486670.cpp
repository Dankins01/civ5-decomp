// c5d-cflags: -/EHsc +/GS-
// Gives a node of an XML document an attribute with a number, adding it if the node doesn't have it yet
// (f_00869ab0.cpp does the same for a short).
#include <sstream>
#include <string>

// src: LIB
struct xml_attribute_0047aca0;
// src: LIB
struct xml_node_0047aca0
{
    int m_ai00[8];                               // src: LIB
    xml_attribute_0047aca0* m_first_attribute;   // +0x20, src: LIB
};
// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name,
                                                           unsigned int name_size);

// A handle on an attribute.
// src: GUESS (confidence: low) [0x00a1b42c]
class XmlAttribute_00486670
{
public:
    XmlAttribute_00486670() : m_pAttribute(0) {}                // src: GUESS (confidence: medium)
    virtual void Slot0();                                       // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium) [0x0047a540]
    bool SetName(const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: medium) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiLength);

    xml_attribute_0047aca0* m_pAttribute;                       // src: GUESS (confidence: medium)
};
// A handle on a node.
// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: medium) [0x00486670]
    bool SetAttribute(const char* szName, unsigned int uiLength, float fValue);
    // src: GUESS (confidence: medium) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiLength, int iValue);
    // The function at 0x0047a6d0, inlined here.
    // src: GUESS (confidence: medium)
    bool FirstAttribute(XmlAttribute_00486670* pResult, const char* szName, unsigned int uiLength) const
    {
        if (m_pNode)
        {
            xml_attribute_0047aca0* pAttribute =
                szName ? first_attribute_0047aca0(m_pNode, szName, uiLength) : m_pNode->m_first_attribute;
            if (pAttribute)
            {
                pResult->m_pAttribute = pAttribute;
                return true;
            }
        }
        return false;
    }
    // src: GUESS (confidence: medium) [0x0047a980]
    bool AddAttribute(XmlAttribute_00486670* pResult);

    int m_i00;                                                  // src: GUESS (confidence: low)
    xml_node_0047aca0* m_pNode;                                 // src: GUESS (confidence: medium)
};

bool XmlNode_00486670::SetAttribute(const char* szName, unsigned int uiLength, float fValue)
{
    std::stringstream kStream;
    kStream << fValue;
    std::string strText = kStream.str();
    XmlAttribute_00486670 kAttribute;
    if (!FirstAttribute(&kAttribute, szName, uiLength))
    {
        if (!AddAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiLength);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}

bool XmlNode_00486670::SetAttribute(const char* szName, unsigned int uiLength, int iValue)
{
    std::stringstream kStream;
    kStream << iValue;
    std::string strText = kStream.str();
    XmlAttribute_00486670 kAttribute;
    if (!FirstAttribute(&kAttribute, szName, uiLength))
    {
        if (!AddAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiLength);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
