// src: GUESS (confidence: low)
struct Pair_008436c0 {
    Pair_008436c0(int iFirst, int iSecond) : m_iFirst(iFirst), m_iSecond(iSecond) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_008436c0 {
    int m_ai00[3];  // src: GUESS (confidence: low)
    Pair_008436c0 m_kPair;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_008436c0 {
    Iterator_008436c0(const Iterator_008436c0& kOther) : m_pkNode(kOther.m_pkNode) {}
    Node_008436c0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Result_008436c0 {
    Iterator_008436c0 m_kWhere;  // src: GUESS (confidence: low)
    bool m_bInserted;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_008436c0 {
public:
    // src: GUESS (confidence: low) [0x005cdb20]
    Iterator_008436c0 Find(const int& iKey);
    // src: GUESS (confidence: low) [0x00843440]
    Result_008436c0 Insert(const Pair_008436c0& kPair);
    int m_i00;  // src: GUESS (confidence: low)
    Node_008436c0* m_pkHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_008436c0 {
public:
    void Set(int iKey, int iValue);
private:
    int m_ai00[19];  // src: GUESS (confidence: low)
    Map_008436c0 m_kMap;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008436c0]
void Table_008436c0::Set(int iKey, int iValue)
{
    Node_008436c0* pkNode;
    {
        Iterator_008436c0 kFound = m_kMap.Find(iKey);
        pkNode = kFound.m_pkNode;
    }
    if (pkNode == m_kMap.m_pkHead)
        m_kMap.Insert(Pair_008436c0(iKey, iValue));
    else
        pkNode->m_kPair.m_iSecond = iValue;
}
