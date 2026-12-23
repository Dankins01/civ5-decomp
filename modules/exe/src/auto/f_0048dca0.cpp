// c5d-cflags: -/GL
// Reads the "order", "value" and "path" attributes of an XML node into the object; the path is 0 when the
// node has none.
// src: GUESS (confidence: low)
class XmlNode_004865e0
{
public:
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* pOut, const char* szName, unsigned int uiNameSize) const;
};

// The text "value".
// src: EXE [0x009f671c]
extern const char g_szValue_009f671c[];

// src: GUESS (confidence: low)
class Key_0048dca0
{
public:
    // src: GUESS (confidence: low) [0x0048dca0]
    void Read(const XmlNode_004865e0* pNode);

    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    float m_fOrder;
    // src: GUESS (confidence: low)
    int m_ai14[2];
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    int m_iPath;
};

void Key_0048dca0::Read(const XmlNode_004865e0* pNode)
{
    pNode->ReadAttribute(&m_fOrder, "order", 5);
    int iPath = 0;
    pNode->ReadAttribute(&m_fValue, g_szValue_009f671c, 5);
    reinterpret_cast<const XmlNode_004134d0*>(pNode)->ReadAttribute(&iPath, "path", 4);
    m_iPath = iPath;
}
