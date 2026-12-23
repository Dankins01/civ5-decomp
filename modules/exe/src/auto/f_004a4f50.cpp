// c5d-cflags: -/GL -/EHsc
// Reads the first child node with a name as a float; false when there is none or it can't be read.

// A handle on an XML node, as the game's XML reader keeps it.
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770
{
    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: low)
    void* m_pNode;
};

// src: GUESS (confidence: low)
class ByteSource_0047a400 : public XmlNodeRef_0047a770
{
public:
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pOut);
};

// The handle with its (folded) constructor and destructor.
// src: GUESS (confidence: low)
class XmlValue_004a4f50 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_004a4f50();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_004a4f50();
};

// src: GUESS (confidence: low)
struct XmlReader_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* out, const char* name, unsigned int size) const;
    // src: GUESS (confidence: low) [0x004a4f50]
    bool ReadChild(float* pOut, const char* szName, unsigned int uiSize) const;
};

bool XmlReader_0047a770::ReadChild(float* pOut, const char* szName, unsigned int uiSize) const
{
    XmlValue_004a4f50 kValue;
    if (FirstChild(&kValue, szName, uiSize))
        return kValue.ReadFloat(pOut);
    return false;
}
