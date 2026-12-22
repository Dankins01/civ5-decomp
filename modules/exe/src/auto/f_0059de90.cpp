// src: GUESS (confidence: low) [0x00c2e918]
extern const int g_kTable_0059de90;
// src: GUESS (confidence: low)
struct Value_0059de90 {
    Value_0059de90() : m_pvTable(&g_kTable_0059de90), m_iIndex(-1) {}
    const void* m_pvTable;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0059de90 {
    Node_0059de90* m_pkNext;  // src: GUESS (confidence: low)
    Node_0059de90* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    Value_0059de90 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_0059de90 {
    Position_0059de90();
    Node_0059de90* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Result_0059de90 {
    Result_0059de90();
    Node_0059de90* m_pkNode;  // src: GUESS (confidence: low)
    bool m_bInserted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0059de90 {
    Pair_0059de90(int iKey) : m_iKey(iKey) {}
    int m_iKey;  // src: GUESS (confidence: low)
    Value_0059de90 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0059de90 {
public:
    Value_0059de90& operator[](const int& iKey);
private:
    // src: GUESS (confidence: low) [0x005a2210]
    Position_0059de90 LowerBound(const int& iKey);
    // src: GUESS (confidence: low) [0x0059da20]
    Result_0059de90 Insert(const Pair_0059de90& kPair, Node_0059de90* pkHint);
    int m_ai0[2];  // src: GUESS (confidence: low)
    Node_0059de90* m_pkEnd;  // src: GUESS (confidence: low)
};

Value_0059de90& Map_0059de90::operator[](const int& iKey)
{
    Position_0059de90 kPosition = LowerBound(iKey);
    Node_0059de90* pkEnd = m_pkEnd;
    if (kPosition.m_pkNode == pkEnd)
    {
        Result_0059de90 kResult = Insert(Pair_0059de90(iKey), pkEnd);
        return kResult.m_pkNode->m_kValue;
    }
    return kPosition.m_pkNode->m_kValue;
}
