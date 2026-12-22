// c5d-cflags: +/Od
// Takes a node out of its owner's list (f_0080ad70.cpp). The owner's remove callback sees the
// node's payload when both are set and the node's top two flag bits are clear; the node goes back
// to the pool unless its top flag bit is set.

// src: GUESS (confidence: low)
struct ListNode_0080ad70
{
    char m_ac000[8];
    // src: GUESS (confidence: low)
    int m_iFlags;             // +0x008
    char m_ac00c[0x124];
    // src: GUESS (confidence: low)
    void* m_pPayload;         // +0x130
};

// src: GUESS (confidence: low)
struct ListOwner_0080ad70
{
    char m_ac000[0x130];
    // src: GUESS (confidence: low)
    void (*m_pfnOnRemove)(void** ppPayload);  // +0x130
};

// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* owner, ListNode_0080ad70* node);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* p);

// src: GUESS (confidence: low) [0x0080ad00]
void RemoveNode_0080ad00(ListOwner_0080ad70* pOwner, ListNode_0080ad70* pNode)
{
    ListRemove_0080ad70(pOwner, pNode);
    if (pOwner->m_pfnOnRemove && pNode->m_pPayload && (pNode->m_iFlags >> 30) == 0)
        pOwner->m_pfnOnRemove(&pNode->m_pPayload);
    if ((pNode->m_iFlags >> 31) == 0)
        PoolFree_00809e50((char*)pNode);
}
