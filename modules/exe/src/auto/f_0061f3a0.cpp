// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class ElemVector_0061f3a0 {
public:
    ~ElemVector_0061f3a0() { DestroyAndFree(m_pvData, m_uiCount); }
    // src: GUESS (confidence: low) [0x006191d0]
    void DestroyAndFree(void* pvData, unsigned int uiCount);
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0061f3a0 {
    // src: GUESS (confidence: low) [0x0061d190]
    Value_0061f3a0(const Value_0061f3a0& kOther);
    ElemVector_0061f3a0 m_kElems;  // src: GUESS (confidence: low)
    int m_ai0C[0xd30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0061f3a0 {
    Node_0061f3a0(const Value_0061f3a0& kValue) : m_kValue(kValue) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Value_0061f3a0 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0061f3a0 {
public:
    // src: GUESS (confidence: low) [0x0061dae0]
    unsigned int Alloc(const Node_0061f3a0& kNode);
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0061f3a0 {
public:
    unsigned int PushBack(const Value_0061f3a0& kValue);
private:
    // src: GUESS (confidence: low) [0x006187a0]
    void InsertAfter(unsigned int uiNode, unsigned int uiWhere);
    Pool_0061f3a0 m_kPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061f3a0]
unsigned int List_0061f3a0::PushBack(const Value_0061f3a0& kValue)
{
    Node_0061f3a0 kNode(kValue);
    unsigned int uiNode = m_kPool.Alloc(kNode);
    ++m_uiSize;
    unsigned int uiLast = m_uiLast;
    m_uiLast = uiNode;
    if (m_uiFirst == 0xfffffff)
        m_uiFirst = uiNode;
    InsertAfter(uiNode, uiLast);
    return uiNode;
}
