// c5d-cflags: -/GL
// Erases one element of a hash table: moves the buckets that start at it on, then unlinks and frees its node.

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct HashKey_0059cc00
{
    int m_iId;             // src: GUESS (confidence: low)
    unsigned int m_uHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0059d100
{
    Node_0059d100* m_pNext;  // src: GUESS (confidence: low)
    Node_0059d100* m_pPrev;  // src: GUESS (confidence: low)
    HashKey_0059cc00 m_kKey; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0059d100
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0059d100(Node_0059d100* pNode) : m_pNode(pNode) {}
    Node_0059d100* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HashIndex_0059cc00
{
public:
    // src: GUESS (confidence: low) [0x0059cc00]
    unsigned int GetBucket(const HashKey_0059cc00& kKey) const;
    // src: GUESS (confidence: low) [0x0059d100]
    Iterator_0059d100 Erase(Iterator_0059d100 kWhere);
    // src: GUESS (confidence: low)
    __forceinline Iterator_0059d100 EraseNode(Iterator_0059d100 kWhere)
    {
        Node_0059d100* pNode = kWhere.m_pNode;
        Node_0059d100* pNext = pNode->m_pNext;
        if (pNode != m_pHead)
        {
            pNode->m_pPrev->m_pNext = pNode->m_pNext;
            pNode->m_pNext->m_pPrev = pNode->m_pPrev;
            FireFreeAligned(pNode);
            --m_uiSize;
        }
        return Iterator_0059d100(pNext);
    }
    int m_00;
    int m_04;
    Node_0059d100* m_pHead;     // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x0c, src: GUESS (confidence: low)
    int m_10;
    Node_0059d100** m_apFirst;  // +0x14, src: GUESS (confidence: low)
};

Iterator_0059d100 HashIndex_0059cc00::Erase(Iterator_0059d100 kWhere)
{
    unsigned int uiBucket = GetBucket(kWhere.m_pNode->m_kKey);
    Node_0059d100** ppFirst = &m_apFirst[uiBucket];
    while (*ppFirst == kWhere.m_pNode)
    {
        *ppFirst = (*ppFirst)->m_pNext;
        if (uiBucket == 0)
            break;
        --uiBucket;
        ppFirst = &m_apFirst[uiBucket];
    }
    return EraseNode(kWhere);
}
