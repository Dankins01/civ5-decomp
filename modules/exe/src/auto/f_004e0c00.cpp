// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a copy of an element to the end of a list kept in a pool, and returns its index.

// src: GUESS (confidence: low)
struct Element_004e0c00
{
    // src: GUESS (confidence: low)
    __forceinline Element_004e0c00(const Element_004e0c00& kOther)
        : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08), m_i0c(kOther.m_i0c) {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
};
// src: GUESS (confidence: low)
struct Node_004e0c00
{
    // src: GUESS (confidence: low)
    __forceinline Node_004e0c00(const Element_004e0c00& kElement) : m_kElement(kElement) {}
    int m_iPrevious;              // src: GUESS (confidence: low)
    int m_iNext;                  // src: GUESS (confidence: low)
    Element_004e0c00 m_kElement;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeList_004e0c00
{
public:
    // src: GUESS (confidence: low) [0x004e0c00]
    int push_back(const Element_004e0c00& kElement);
    // src: GUESS (confidence: low) [0x004de190]
    int Allocate(const Node_004e0c00& kNode);
    // src: GUESS (confidence: low) [0x00655fd0]
    void InsertAfter(int iNode, int iAfter);
    int m_ai00[5];
    int m_iSize;   // +0x14, src: GUESS (confidence: low)
    int m_iFirst;  // +0x18, src: GUESS (confidence: low)
    int m_iLast;   // +0x1c, src: GUESS (confidence: low)
};

int NodeList_004e0c00::push_back(const Element_004e0c00& kElement)
{
    Node_004e0c00 kNode(kElement);
    int iNode = Allocate(kNode);
    ++m_iSize;
    int iAfter = m_iLast;
    m_iLast = iNode;
    if (m_iFirst == 0xfffffff)
        m_iFirst = iNode;
    InsertAfter(iNode, iAfter);
    return iNode;
}
