// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string sstream
// Gives a node of an XML document an attribute with a number, adding it if the node doesn't have it yet.
// src: GUESS (confidence: low)
class XmlAttribute_00869ab0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttribute_00869ab0();
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
    // src: GUESS (confidence: low)
    __forceinline ~XmlAttribute_00869ab0() { Destroy(); }
    // src: GUESS (confidence: low) [0x0047a540]
    void SetName(const char* szName, unsigned int uiLength);
    // src: GUESS (confidence: low) [0x0047a5f0]
    bool SetValue(const char* szValue, unsigned int uiLength);

    int m_ai[2];
};
// src: GUESS (confidence: low)
class XmlNode_00869ab0
{
public:
    // src: GUESS (confidence: low) [0x00869ab0]
    bool SetAttribute(const char* szName, unsigned int uiLength, unsigned short usValue);
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttribute_00869ab0* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a980]
    bool AddAttribute(XmlAttribute_00869ab0* pResult);

    int m_ai[2];
};

bool XmlNode_00869ab0::SetAttribute(const char* szName, unsigned int uiLength, unsigned short usValue)
{
    std::stringstream kStream;
    kStream << usValue;
    std::string strText = kStream.str();
    XmlAttribute_00869ab0 kAttribute;
    if (!FirstAttribute(&kAttribute, szName, uiLength))
    {
        if (!AddAttribute(&kAttribute))
            return false;
        kAttribute.SetName(szName, uiLength);
    }
    return kAttribute.SetValue(strText.c_str(), strText.size());
}
