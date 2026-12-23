// Looks a child node up in one of the object's two XML documents, or in both when no one is asked
// for (-1); a document that isn't loaded is skipped.

// A handle on a node, as the game's XML reader keeps it.
// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770
{
    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: medium)
    void* m_pNode;
};

// src: GUESS (confidence: low)
struct XmlReader_0047a770 : public XmlNodeRef_0047a770
{
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNodeRef_0047a770* out, const char* name, unsigned int size) const;

    // src: GUESS (confidence: low)
    char m_ac08[0x22c - 8];
};

// src: GUESS (confidence: low)
class XmlDocuments_00627420
{
public:
    // src: GUESS (confidence: low) [0x00627420]
    bool FirstChild(XmlNodeRef_0047a770* pOut, const char* szName, unsigned int uiSize, int iDocument) const;

    char m_pad000[0x24];
    // src: GUESS (confidence: low)
    bool m_abLoaded[2];                   // +0x24
    char m_pad026[0x24c - 0x26];
    // src: GUESS (confidence: low)
    XmlReader_0047a770 m_akDocuments[2];  // +0x24c
};

bool XmlDocuments_00627420::FirstChild(XmlNodeRef_0047a770* pOut, const char* szName, unsigned int uiSize,
                                       int iDocument) const
{
    if (szName != 0)
    {
        for (int i = 0; i < 2; ++i)
        {
            if ((iDocument == -1 || iDocument == i) && m_abLoaded[i]
                && m_akDocuments[i].FirstChild(pOut, szName, uiSize))
                return true;
        }
    }
    return false;
}
