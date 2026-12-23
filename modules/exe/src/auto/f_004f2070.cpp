// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
struct Value_004f2070
{
    Value_004f2070() {}
    int m_ai00[0x27];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_004f2070
{
    // src: GUESS (confidence: low) [0x004f1230]
    Pair_004f2070(const int& iKey, const Value_004f2070& kValue);
    int m_iKey;  // src: GUESS (confidence: low)
    Value_004f2070 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_004f2070
{
    Node_004f2070* m_pNext;  // src: GUESS (confidence: low)
    Node_004f2070* m_pPrevious;  // src: GUESS (confidence: low)
    Pair_004f2070 m_kPair;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_004f2070
{
    explicit Iterator_004f2070(Node_004f2070* pNode) : m_pNode(pNode) {}
    Node_004f2070* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct InsertResult_004f2070
{
    InsertResult_004f2070(Iterator_004f2070 kWhere, bool bInserted) : m_kWhere(kWhere), m_bInserted(bInserted) {}
    Iterator_004f2070 m_kWhere;  // src: GUESS (confidence: low)
    bool m_bInserted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HashMap_004f2070
{
public:
    Value_004f2070& Get(const int& iKey);
    __forceinline InsertResult_004f2070 InsertNew(const Pair_004f2070& kPair) { return Insert(kPair, Iterator_004f2070(m_pHead)); }
    // src: GUESS (confidence: low) [0x004f1900]
    Iterator_004f2070 LowerBound(const int& iKey);
    // src: GUESS (confidence: low) [0x004f1e20]
    InsertResult_004f2070 Insert(const Pair_004f2070& kPair, Iterator_004f2070 kWhere);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Node_004f2070* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004f2070]
Value_004f2070& HashMap_004f2070::Get(const int& iKey)
{
    Node_004f2070* pNode;
    {
        Iterator_004f2070 kWhere = LowerBound(iKey);
        pNode = kWhere.m_pNode;
    }
    if (pNode == m_pHead)
    {
        InsertResult_004f2070 kResult = InsertNew(Pair_004f2070(iKey, Value_004f2070()));
        pNode = kResult.m_kWhere.m_pNode;
    }
    return pNode->m_kPair.m_kValue;
}
