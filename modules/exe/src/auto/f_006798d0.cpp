// c5d-cflags: -/EHsc -/GL
// A std::map's operator[]: finds the value for a key, and inserts an empty one if there is none.

// src: GUESS (confidence: low)
class Value_006798d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    Value_006798d0();
    // src: GUESS (confidence: low) [0x0047a660]
    Value_006798d0(const Value_006798d0& kOther);
    // src: GUESS (confidence: low) [0x0047a500]
    ~Value_006798d0();
    int m_i0;
    int m_i4;
};
// src: GUESS (confidence: low)
struct Pair_006798d0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_006798d0(const unsigned int& uiKey, const Value_006798d0& kValue)
        : m_uiKey(uiKey), m_kValue(kValue) {}
    unsigned int m_uiKey;     // src: GUESS (confidence: low)
    Value_006798d0 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_006798d0
{
    Node_006798d0* m_pLeft;    // src: GUESS (confidence: low)
    Node_006798d0* m_pParent;  // src: GUESS (confidence: low)
    Node_006798d0* m_pRight;   // src: GUESS (confidence: low)
    Pair_006798d0 m_kPair;     // +0x0c, src: GUESS (confidence: low)
    char m_cColor;             // src: GUESS (confidence: low)
    char m_bIsNil;             // +0x19, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_006798d0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_006798d0(Node_006798d0* pNode) : m_pNode(pNode) {}
    Node_006798d0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_006798d0
{
public:
    // src: GUESS (confidence: low) [0x006798d0]
    Value_006798d0& operator[](const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x00678e00]
    Iterator_006798d0 Insert(Iterator_006798d0 kWhere, const Pair_006798d0& kPair);
    // src: GUESS (confidence: low)
    __forceinline Node_006798d0* LowerBound(const unsigned int& uiKey) const
    {
        Node_006798d0* pNode = m_pHead->m_pParent;
        Node_006798d0* pWhere = m_pHead;
        while (!pNode->m_bIsNil)
        {
            if (pNode->m_kPair.m_uiKey < uiKey)
                pNode = pNode->m_pRight;
            else
            {
                pWhere = pNode;
                pNode = pNode->m_pLeft;
            }
        }
        return pWhere;
    }
    int m_00;
    Node_006798d0* m_pHead;  // src: GUESS (confidence: low)
};

Value_006798d0& Map_006798d0::operator[](const unsigned int& uiKey)
{
    Iterator_006798d0 kWhere = LowerBound(uiKey);
    if (kWhere.m_pNode == m_pHead || uiKey < kWhere.m_pNode->m_kPair.m_uiKey)
        kWhere = Insert(kWhere, Pair_006798d0(uiKey, Value_006798d0()));
    return kWhere.m_pNode->m_kPair.m_kValue;
}
