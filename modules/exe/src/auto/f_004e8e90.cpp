// c5d-cflags: -/EHsc
// Reads one of an XML element's attributes as an unsigned number; false if it is missing or not a number.

// src: GUESS (confidence: medium)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a330]
    bool ReadUInt(unsigned int* puiOut);
    void* m_pDocument;   // src: GUESS (confidence: low)
    void* m_pAttribute;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: medium) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const;
    // src: GUESS (confidence: low) [0x004e8e90]
    bool ReadUIntAttribute(unsigned int* puiOut, const char* szName, unsigned int uiSize) const;
};

bool XmlReader_0047a6d0::ReadUIntAttribute(unsigned int* puiOut, const char* szName, unsigned int uiSize) const
{
    XmlAttributeRef_0047a6d0 kAttribute;
    if (FirstAttribute(&kAttribute, szName, uiSize) && kAttribute.ReadUInt(puiOut))
        return true;
    return false;
}
