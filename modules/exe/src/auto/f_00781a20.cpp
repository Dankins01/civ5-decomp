extern "C" __declspec(dllimport) int __cdecl atoi(const char* szText);
// src: GUESS (confidence: low)
struct Item_00781a20 {
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00781a20 {
    Node_00781a20(const Item_00781a20& kItem) : m_kItem(kItem) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_00781a20 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00781a20 {
public:
    unsigned int AddHead(const Item_00781a20& kItem)
    {
        Node_00781a20 kNode(kItem);
        unsigned int uiNode = Alloc(kNode);
        ++m_uiCount;
        unsigned int uiNext = m_uiHead;
        m_uiHead = uiNode;
        if (m_uiTail == 0x0fffffff)
            m_uiTail = uiNode;
        InsertBefore(uiNode, uiNext);
        return uiNode;
    }
private:
    // src: GUESS (confidence: low) [0x00780250]
    unsigned int Alloc(const Node_00781a20& kNode);
    // src: GUESS (confidence: low) [0x0077d6c0]
    void InsertBefore(unsigned int uiNode, unsigned int uiNext);
    int m_ai00[5];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00781a20 {
public:
    void AddValue(const char* szText);
private:
    int m_ai00[43];  // src: GUESS (confidence: low)
    List_00781a20 m_kValues;  // src: GUESS (confidence: low)
    int m_iCC;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00781a20]
void Control_00781a20::AddValue(const char* szText)
{
    Item_00781a20 kItem;
    kItem.m_iOwner = m_iOwner;
    kItem.m_iValue = atoi(szText);
    m_kValues.AddHead(kItem);
}
