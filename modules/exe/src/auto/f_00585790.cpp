// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Attribute_00585790 {
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a370]
    void GetText(char* szText) const;
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Node_00585790 {
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(Attribute_00585790* pkAttribute, const char* szName, unsigned int uiLength) const;
};

// src: GUESS (confidence: low) [0x00585790]
bool ReadPrefix_00585790(const Node_00585790* pkNode, char* szText)
{
    Attribute_00585790 kAttribute;
    if (pkNode->FindAttribute(&kAttribute, "cubemap_prefix", 14))
    {
        kAttribute.GetText(szText);
        return true;
    }
    return false;
}
