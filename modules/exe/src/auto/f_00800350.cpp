// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Takes a group of emitters away from its owner: every emitter in the group's list, then the group itself.
// src: GUESS (confidence: low)
struct ListNode_0080ad70
{
    ListNode_0080ad70* m_pNext;   // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pPrev;   // src: GUESS (confidence: low)
    char m_ac08[0x128];
    int m_iValue;                 // +0x130, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListOwner_0080ad70
{
    char m_ac000[0x124];
    ListNode_0080ad70* m_pHead;    // +0x124, src: GUESS (confidence: low)
    ListNode_0080ad70* m_pTail;    // +0x128, src: GUESS (confidence: low)
    ListNode_0080ad70* m_pCursor;  // +0x12c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* pOwner, ListNode_0080ad70* pNode);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pBlock);

// src: GUESS (confidence: low)
struct Item_007fa670
{
    char m_ac000[0x164];
    void* m_pField;               // +0x164, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fd640]
void* GetField_008975b0(void** ppObject);
// src: GUESS (confidence: low) [0x007fa670]
void ReleaseNode_007fa670(ListOwner_0080ad70** ppOwner, Item_007fa670* pItem);
// src: GUESS (confidence: low) [0x007fa3d0]
void StopItem_007fa3d0(ListOwner_0080ad70** ppOwner, Item_007fa670* pItem);

// src: GUESS (confidence: low)
struct EmitterGroup_00800290
{
    char m_ac00[0x44];
    ListOwner_0080ad70* m_pEmitters;  // +0x44, src: GUESS (confidence: medium)
    char m_ac48[0x104];
    ListNode_0080ad70* m_pItem;       // +0x14c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00800350]
void RemoveEmitterGroup_00800350(EmitterGroup_00800290* pGroup, ListOwner_0080ad70** ppOwner)
{
    Item_007fa670* pEmitter = 0;
    pGroup->m_pEmitters->m_pCursor = pGroup->m_pEmitters->m_pHead;
    while ((pEmitter = pGroup->m_pEmitters->m_pCursor != 0
        ? (Item_007fa670*)pGroup->m_pEmitters->m_pCursor->m_iValue : 0) != 0)
    {
        pGroup->m_pEmitters->m_pCursor = pGroup->m_pEmitters->m_pCursor->m_pNext;
        if (!GetField_008975b0((void**)pEmitter->m_pField))
        {
            ReleaseNode_007fa670(ppOwner, pEmitter);
        }
        else
        {
            StopItem_007fa3d0(ppOwner, pEmitter);
            ReleaseNode_007fa670(ppOwner, pEmitter);
        }
    }
    if (pGroup->m_pItem)
    {
        ListRemove_0080ad70(ppOwner[0x25], pGroup->m_pItem);
        PoolFree_00809e50((char*)pGroup->m_pItem);
        pGroup->m_pItem = 0;
    }
}
