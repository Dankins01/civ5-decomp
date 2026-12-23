// c5d-cflags: -/EHsc
// Reads an attribute of an XML node as a number: the one with the given name, or the first one when
// there is no name. False when there is none or its text can't be read.
struct xml_attribute_0047aca0; // src: LIB

struct xml_node_0047aca0 // src: LIB
{
    // src: GUESS (confidence: low)
    int m_ai00[8];
    xml_attribute_0047aca0* m_first_attribute; // src: LIB
};

// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int name_size);

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};

// Parses the first len characters of text as a T; false if that fails.
// src: GUESS (confidence: low)
template <class T>
bool __stdcall ParseValue(T& out, const char* text, int len);

// The text of one attribute.
// src: GUESS (confidence: low)
class AttributeText_004865e0 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    AttributeText_004865e0() : m_pAttribute(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);

    // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_pAttribute;
};

// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    const xml_node_0047aca0* m_pNode;
};

bool XmlNode_004865e0::ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const
{
    AttributeText_004865e0 kText;
    if (m_pNode)
    {
        xml_attribute_0047aca0* pAttribute = szName ? first_attribute_0047aca0(m_pNode, szName, uiNameSize) : m_pNode->m_first_attribute;
        if (pAttribute)
        {
            kText.m_pAttribute = pAttribute;
            unsigned int uiSize = 0;
            const char* pszText = 0;
            if (kText.GetAscii(&pszText, &uiSize) && ParseValue<float>(*pOut, pszText, uiSize))
                return true;
        }
    }
    return false;
}
