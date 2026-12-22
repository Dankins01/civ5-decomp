// c5d-cflags: -/EHsc -/GL
// std::map's erase of a range, for the string-keyed map of 0x0058d830: clears the whole map when the range covers it,
// otherwise erases the nodes one by one. Written on a small class of its own, because the library's names for the
// functions it calls are longer than the assembler that makes the stand-ins allows.

// src: GUESS (confidence: low)
struct Node_0058e190
{
    Node_0058e190* m_pLeft;    // src: GUESS (confidence: low)
    Node_0058e190* m_pParent;  // src: GUESS (confidence: low)
    Node_0058e190* m_pRight;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0058e190
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190() {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190(Node_0058e190* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low) [0x0058b680]
    void Next();
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190 operator++(int)
    {
        Iterator_0058e190 kOld = *this;
        Next();
        return kOld;
    }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Iterator_0058e190& kOther) const { return m_pNode == kOther.m_pNode; }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_0058e190& kOther) const { return !(*this == kOther); }
    Node_0058e190* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_0058e190
{
public:
    // src: GUESS (confidence: low) [0x0058e190]
    Iterator_0058e190 EraseRange(Iterator_0058e190 kFirst, Iterator_0058e190 kLast);
    // src: GUESS (confidence: low) [0x0058d480]
    Iterator_0058e190 Erase(Iterator_0058e190 kWhere);
    // src: GUESS (confidence: low) [0x0058d830]
    void EraseSubtree(Node_0058e190* pRoot);
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190 Begin() { return Iterator_0058e190(m_pHead->m_pLeft); }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190 End() { return Iterator_0058e190(m_pHead); }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        EraseSubtree(m_pHead->m_pParent);
        m_pHead->m_pParent = m_pHead;
        m_uiSize = 0;
        m_pHead->m_pLeft = m_pHead;
        m_pHead->m_pRight = m_pHead;
    }
    int m_00;
    Node_0058e190* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};

Iterator_0058e190 Tree_0058e190::EraseRange(Iterator_0058e190 kFirst, Iterator_0058e190 kLast)
{
    if (kFirst == Begin() && kLast == End())
    {
        Clear();
        return Begin();
    }
    while (kFirst != kLast)
        Erase(kFirst++);
    return kFirst;
}
