// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Node_00481510 {
    Node_00481510* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00481510* m_pkParent;  // src: GUESS (confidence: low)
    Node_00481510* m_pkRight;  // src: GUESS (confidence: low)
    int m_aiC[2];  // src: GUESS (confidence: low)
    char m_cColor;  // src: GUESS (confidence: low)
    char m_cIsNil;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tree_00481510 {
    Tree_00481510()
    {
        m_pkHead = BuyNode();
        m_pkHead->m_cIsNil = 1;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x004824b0]
    static Node_00481510* BuyNode();
    int m_ai0[4];  // src: GUESS (confidence: low)
    Node_00481510* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00481510 {
public:
    // src: GUESS (confidence: low) [0x00481510]
    Object_00481510(int iOwner);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Tree_00481510 m_kTree;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

Object_00481510::Object_00481510(int iOwner) : m_i0(0), m_i20(0), m_i24(0), m_i28(0), m_i2C(0), m_iOwner(iOwner)
{
}
