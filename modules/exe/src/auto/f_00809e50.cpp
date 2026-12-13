// c5d-cflags: -/O2 -/Ob1 +/Od

// src: GUESS (confidence: low)
struct PoolNode_00809e50
{
    int m_00;
    PoolNode_00809e50* m_prev;
    PoolNode_00809e50* m_next;
};

// src: GUESS (confidence: low)
struct PoolList_00809e50
{
    int m_00;
    int m_04;
    int m_count;
    PoolNode_00809e50* m_free;
};

// src: GUESS (confidence: low)
struct PoolHeader_00809e50
{
    PoolNode_00809e50* m_node;
    PoolList_00809e50* m_list;
    int m_inUse;
};

// Unlinks the pNode behind an allocation and puts it on its list's free chain.
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* mem)
{
    PoolHeader_00809e50* a1 = (PoolHeader_00809e50*)(mem - 0x10);
    a1->m_inUse = 0;
    PoolNode_00809e50* pNode = a1->m_node;
    PoolList_00809e50* pPool = a1->m_list;
    if (pNode->m_next != 0)
        pNode->m_next->m_prev = pNode->m_prev;
    if (pNode->m_prev != 0)
        pNode->m_prev->m_next = pNode->m_next;
    pNode->m_next = 0;
    pNode->m_prev = pPool->m_free;
    pPool->m_free = pNode;
    pPool->m_count = pPool->m_count - 1;
    return 0;
}
