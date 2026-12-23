// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Key_0059de10
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0059de10
{
    Value_0059de10() {}
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0059de10
{
    Entry_0059de10(const Key_0059de10& kKey, const Value_0059de10& kValue) : m_kKey(kKey), m_kValue(kValue) {}
    Key_0059de10 m_kKey;  // src: GUESS (confidence: low)
    Value_0059de10 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0059de10
{
    Node_0059de10* m_pNext;  // src: GUESS (confidence: low)
    Node_0059de10* m_pPrevious;  // src: GUESS (confidence: low)
    Entry_0059de10 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0059de10
{
    explicit Iterator_0059de10(Node_0059de10* pNode) : m_pNode(pNode) {}
    Node_0059de10* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct InsertResult_0059de10
{
    InsertResult_0059de10(Iterator_0059de10 kWhere, bool bInserted) : m_kWhere(kWhere), m_bInserted(bInserted) {}
    Iterator_0059de10 m_kWhere;  // src: GUESS (confidence: low)
    bool m_bInserted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HashMap_0059de10
{
public:
    Value_0059de10& Get(const Key_0059de10& kKey);
    // src: GUESS (confidence: low) [0x0059ce50]
    Iterator_0059de10 LowerBound(const Key_0059de10& kKey);
    // src: GUESS (confidence: low) [0x0059d880]
    InsertResult_0059de10 Insert(const Entry_0059de10& kEntry, Iterator_0059de10 kWhere);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Node_0059de10* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059de10]
Value_0059de10& HashMap_0059de10::Get(const Key_0059de10& kKey)
{
    Iterator_0059de10 kWhere = LowerBound(kKey);
    if (kWhere.m_pNode == m_pHead)
    {
        InsertResult_0059de10 kResult = Insert(Entry_0059de10(kKey, Value_0059de10()), Iterator_0059de10(m_pHead));
        return kResult.m_kWhere.m_pNode->m_kEntry.m_kValue;
    }
    return kWhere.m_pNode->m_kEntry.m_kValue;
}
