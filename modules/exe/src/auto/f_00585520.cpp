// c5d-cflags: -/EHsc -/GL
// Reads the shadow's settings: its largest width, its blur and its ramp, from an XML node.

// The same text is in the EXE twice.
// src: EXE [0x0095e06c]
extern const char g_szMaxWidth_0095e06c[];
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
    // src: GUESS (confidence: low) [0x00585520]
    void ReadSettings_00585520(const Node_00585790* pNode);
    char m_ac000[0x868];
    float m_fBlurDistance;  // +0x868, src: GUESS (confidence: low)
    float m_fRampDistance;  // +0x86c, src: GUESS (confidence: low)
    float m_fMaxWidth;  // +0x870, src: GUESS (confidence: low)
};

void Layout_0058b020::ReadSettings_00585520(const Node_00585790* pNode)
{
    Attribute_00585790 kFirst;
    Attribute_00585790 kSecond;
    Attribute_00585790 kThird;
    if (pNode->FindAttribute(&kFirst, g_szMaxWidth_0095e06c, 9))
        kFirst.ReadFloat(&m_fMaxWidth);
    if (pNode->FindAttribute(&kSecond, "blur_distance", 13))
        kSecond.ReadFloat(&m_fBlurDistance);
    if (pNode->FindAttribute(&kThird, "ramp_distance", 13))
        kThird.ReadFloat(&m_fRampDistance);
}
