// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a copy of an element to the end of a list kept in a pool, and returns its index.

// src: GUESS (confidence: low)
struct Element_005ca290
{
    // src: GUESS (confidence: low) [0x005c8700]
    Element_005ca290(const Element_005ca290& kOther);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Element_005ca290();
    char m_ac[0x4a8];
};
// src: GUESS (confidence: low)
struct Node_005ca290
{
    // src: GUESS (confidence: low)
    __forceinline Node_005ca290(const Element_005ca290& kElement) : m_kElement(kElement) {}
    int m_iPrevious;              // src: GUESS (confidence: low)
    int m_iNext;                  // src: GUESS (confidence: low)
    Element_005ca290 m_kElement;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeList_005ca290
{
public:
    // src: GUESS (confidence: low) [0x005ca290]
    int push_back(const Element_005ca290& kElement);
    // src: GUESS (confidence: low) [0x005c90e0]
    int Allocate(const Node_005ca290& kNode);
    // src: GUESS (confidence: low) [0x005c8180]
    void InsertAfter(int iNode, int iAfter);
    int m_ai00[5];
    int m_iSize;   // +0x14, src: GUESS (confidence: low)
    int m_iFirst;  // +0x18, src: GUESS (confidence: low)
    int m_iLast;   // +0x1c, src: GUESS (confidence: low)
};

int NodeList_005ca290::push_back(const Element_005ca290& kElement)
{
    Node_005ca290 kNode(kElement);
    int iNode = Allocate(kNode);
    ++m_iSize;
    int iAfter = m_iLast;
    m_iLast = iNode;
    if (m_iFirst == 0xfffffff)
        m_iFirst = iNode;
    InsertAfter(iNode, iAfter);
    return iNode;
}
