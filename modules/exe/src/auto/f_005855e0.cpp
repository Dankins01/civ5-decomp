// c5d-cflags: -/EHsc -/GL
// Reads the settings of the noise: its largest width, its scale and its smallest value, from an XML node.

// src: GUESS (confidence: low)
class Attribute_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pOut);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Node_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(Attribute_00585790* pkAttribute, const char* szName, unsigned int uiLength) const;
    int m_i00;
};
// src: GUESS (confidence: low)
class Layout_0058b020
{
public:
    // src: GUESS (confidence: low) [0x005855e0]
    void ReadSettings_005855e0(const Node_00585790* pNode);
    char m_ac000[0x874];
    float m_fMaxWidth;  // +0x874, src: GUESS (confidence: low)
    float m_fScale;  // +0x878, src: GUESS (confidence: low)
    float m_fMin;  // +0x87c, src: GUESS (confidence: low)
};

void Layout_0058b020::ReadSettings_005855e0(const Node_00585790* pNode)
{
    Attribute_00585790 kFirst;
    Attribute_00585790 kSecond;
    Attribute_00585790 kThird;
    if (pNode->FindAttribute(&kFirst, "max_width", 9))
        kFirst.ReadFloat(&m_fMaxWidth);
    if (pNode->FindAttribute(&kSecond, "scale", 5))
        kSecond.ReadFloat(&m_fScale);
    if (pNode->FindAttribute(&kThird, "min", 3))
        kThird.ReadFloat(&m_fMin);
}
