// c5d-cflags: -/GL -/EHsc
// Reads the first attribute with a name as a short; false when there is none or it can't be read.

// A handle on an XML attribute, as the game's XML reader keeps it.
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: low)
    void* m_pNode;
};

// src: GUESS (confidence: low)
class ByteSource_0047a400 : public XmlAttributeRef_0047a6d0
{
public:
    // src: GUESS (confidence: low) [0x0047a2f0]
    bool ReadShort(short* pOut);
};

// The handle with its (folded) constructor and destructor.
// src: GUESS (confidence: low)
class XmlValue_006b4e30 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_006b4e30();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_006b4e30();
};

// src: GUESS (confidence: low)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const;
    // src: GUESS (confidence: low) [0x006b4e30]
    bool ReadAttribute(short* pOut, const char* szName, unsigned int uiSize) const;
};

bool XmlReader_0047a6d0::ReadAttribute(short* pOut, const char* szName, unsigned int uiSize) const
{
    XmlValue_006b4e30 kValue;
    if (FirstAttribute(&kValue, szName, uiSize) && kValue.ReadShort(pOut))
        return true;
    return false;
}
