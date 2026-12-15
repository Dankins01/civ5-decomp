// src: GUESS (confidence: low) [0x0059fe30]
struct ListNode_0059fe30
{
    int m_iNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bFlag : 1;
    char m_data[0x70 - 8];
};

// src: GUESS (confidence: low) [0x0059fe30]
struct NodeList_0059fe30
{
    int m_i00;
    int m_i04;
    ListNode_0059fe30* m_pNodes;

    // src: GUESS (confidence: low) [0x0059fe30]
    void InsertAfter(int iIndex, int iAfter);
};

enum { INVALID_NODE_0059fe30 = 0x0fffffff };

void NodeList_0059fe30::InsertAfter(int iIndex, int iAfter)
{
    ListNode_0059fe30* pNodes = m_pNodes;
    ListNode_0059fe30& kNode = pNodes[iIndex];
    if (iAfter == INVALID_NODE_0059fe30)
    {
        kNode.m_iNext = iAfter;
        kNode.m_uiPrev = iAfter;
        return;
    }
    ListNode_0059fe30& kAfter = pNodes[iAfter];
    int iNext = kAfter.m_iNext;
    kNode.m_uiPrev = iAfter;
    kNode.m_iNext = iNext;
    if (iNext != INVALID_NODE_0059fe30)
    {
        ListNode_0059fe30& kNext = m_pNodes[iNext];
        kNext.m_uiPrev = iIndex;
    }
    kAfter.m_iNext = iIndex;
}
