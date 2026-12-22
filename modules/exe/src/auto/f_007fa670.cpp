// c5d-cflags: +/Od
// Takes the item's pooled node out of the owner's list and gives it back to the pool, then clears
// the node pointer and the field at +0x2c0. Nothing happens when the item has no node.

// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct ListNode_0080ad70;

// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* owner, ListNode_0080ad70* node);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* p);

// src: GUESS (confidence: low)
struct Item_007fa670
{
    char m_ac000[0x168];
    // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pNode;  // +0x168
    char m_ac16c[0x154];
    // src: GUESS (confidence: low)
    int m_i2c0;                  // +0x2c0
};

// src: GUESS (confidence: low) [0x007fa670]
void ReleaseNode_007fa670(ListOwner_0080ad70** ppOwner, Item_007fa670* pItem)
{
    if (pItem->m_pNode != 0)
    {
        ListRemove_0080ad70(*ppOwner, pItem->m_pNode);
        PoolFree_00809e50((char*)pItem->m_pNode);
        pItem->m_pNode = 0;
        pItem->m_i2c0 = 0;
    }
}
