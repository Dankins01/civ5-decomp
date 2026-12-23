// c5d-cflags: -/EHsc
// Reads one of an XML element's attributes as a string; false if it is missing or not text.

// src: GUESS (confidence: medium)
class String_004e53a0;

// src: GUESS (confidence: medium)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: medium) [0x0047a4c0]
    XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: medium) [0x0047a500]
    ~XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: medium) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);
    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: low)
    void* m_pAttribute;
};

// src: GUESS (confidence: medium)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: medium) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const;
};

// src: GUESS (confidence: medium)
class XmlNode_004e53a0 : public XmlReader_0047a6d0
{
public:
    // src: GUESS (confidence: medium) [0x004e2b70]
    bool GetAttribute(String_004e53a0& kResult, const char* szName, unsigned int uiLength) const;
};

bool XmlNode_004e53a0::GetAttribute(String_004e53a0& kResult, const char* szName, unsigned int uiLength) const
{
    XmlAttributeRef_0047a6d0 kAttribute;
    if (FirstAttribute(&kAttribute, szName, uiLength) && kAttribute.ReadString(kResult))
        return true;
    return false;
}
