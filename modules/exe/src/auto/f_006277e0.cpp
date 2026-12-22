// c5d-cflags: -/GL
// Whether every key and value in a list is also in this object's own list.

// src: GUESS (confidence: low)
struct String_006277e0
{
    // src: GUESS (confidence: low) [0x0045e650]
    bool Equals(const char* szOther, bool bIgnoreCase) const;
    const char* m_sz;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006277e0
{
    String_006277e0 m_strKey;    // src: GUESS (confidence: low)
    String_006277e0 m_strValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_006277e0
{
    Node_006277e0* m_pNext;  // src: GUESS (confidence: low)
    Node_006277e0* m_pPrev;  // src: GUESS (confidence: low)
    Pair_006277e0 m_kPair;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PairList_006277e0
{
public:
    // src: GUESS (confidence: low) [0x00621ad0]
    Pair_006277e0* Find(const char* szKey) const;
    int m_00;
    Node_006277e0* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_006277e0
{
public:
    // src: GUESS (confidence: low) [0x006277e0]
    bool ContainsAll(const PairList_006277e0& kOther) const;
    int m_ai00[6];
    PairList_006277e0 m_kPairs;  // +0x18, src: GUESS (confidence: low)
};

bool Owner_006277e0::ContainsAll(const PairList_006277e0& kOther) const
{
    for (Node_006277e0* pNode = kOther.m_pHead->m_pNext; pNode != kOther.m_pHead; pNode = pNode->m_pNext)
    {
        Pair_006277e0* pPair = m_kPairs.Find(pNode->m_kPair.m_strKey.m_sz);
        if (!pPair || !pPair->m_strValue.Equals(pNode->m_kPair.m_strValue.m_sz, false))
            return false;
    }
    return true;
}
