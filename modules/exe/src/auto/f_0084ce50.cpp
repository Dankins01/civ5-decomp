// c5d-cflags: -/GL -/EHsc -/arch:SSE2
// Copies the text of a node's first attribute with a name to a buffer, cut to fit; false when there
// is none, when it isn't plain ASCII or without a buffer.
#include <string.h>

// A handle on an XML attribute, as the game's XML reader keeps it.
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: medium)
    void* m_pNode;
};

// src: GUESS (confidence: low)
class ByteSource_0047a400 : public XmlAttributeRef_0047a6d0
{
public:
    // src: GUESS (confidence: medium) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};

// The handle with its (folded) constructor and destructor.
// src: GUESS (confidence: low)
class XmlValue_0084ce50 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0084ce50();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0084ce50();
};

// src: GUESS (confidence: low)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* out, const char* name, unsigned int size) const;
};

// src: GUESS (confidence: low) [0x0084ce50]
bool ReadAttributeText_0084ce50(const XmlReader_0047a6d0* pReader, const char* szName, char* szOut,
                                unsigned int uiSize)
{
    XmlValue_0084ce50 kValue;
    if (!pReader->FirstAttribute(&kValue, szName, 4))
        return false;
    const char* pcText;
    unsigned int uiLength;
    if (szOut == 0)
        return false;
    if (!kValue.GetAscii(&pcText, &uiLength))
        return false;
    unsigned int uiCount = uiLength;
    if (uiCount >= uiSize - 1)
        uiCount = uiSize - 1;
    strncpy(szOut, pcText, uiCount);
    szOut[uiCount] = 0;
    return true;
}
