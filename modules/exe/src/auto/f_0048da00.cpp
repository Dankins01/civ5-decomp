// c5d-cflags: -/EHsc
// Reads this object from an XML node: its order, and its two parts from the child nodes "a" and "b".
struct xml_node_0048e580;  // src: LIB

// A node of an XML file, as the game's readers see it.
// src: GUESS (confidence: low)
class XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
};

// src: GUESS (confidence: low)
class XmlNode_004865e0 : public XmlHandle_004865e0
{
public:
    // src: GUESS (confidence: low)
    XmlNode_004865e0() : m_pNode(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low) [0x004865e0]
    bool ReadAttribute(float* pOut, const char* szName, unsigned int uiNameSize) const;
    // src: GUESS (confidence: low) [0x0048e580]
    bool FindChild(XmlNode_004865e0& kChild, const char* szName, unsigned int uiNameSize) const;

    const xml_node_0048e580* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_0048da00
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual bool Read(const XmlNode_004865e0& kNode);  // src: GUESS (confidence: low)

    int m_ai04[0xb];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pair_0048da00
{
public:
    // src: GUESS (confidence: low) [0x0048da00]
    virtual void Read(const XmlNode_004865e0& kNode);

    int m_ai04[3];          // src: GUESS (confidence: low)
    float m_fOrder;         // src: GUESS (confidence: low)
    int m_ai14[2];          // src: GUESS (confidence: low)
    Part_0048da00 m_kA;     // src: GUESS (confidence: low)
    Part_0048da00 m_kB;     // src: GUESS (confidence: low)
};

void Pair_0048da00::Read(const XmlNode_004865e0& kNode)
{
    kNode.ReadAttribute(&m_fOrder, "order", 5);
    XmlNode_004865e0 kChild;
    if (kNode.FindChild(kChild, "a", 1))
        m_kA.Read(kChild);
    if (kNode.FindChild(kChild, "b", 1))
        m_kB.Read(kChild);
}
