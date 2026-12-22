// c5d-cflags: +/Od
// Destroys a named list made by CreateList (f_0080aad0.cpp): with its cursor saved on the cursor
// stack (f_0080ae40.cpp), walks the nodes from the head and takes each out (RemoveNode,
// f_0080ad00.cpp), restores the cursor, gives the list back to its pool and clears the pointer.

// src: GUESS (confidence: low)
struct ListNode_0080ad70
{
    // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pNext;
};

// src: GUESS (confidence: low)
struct ListOwner_0080ad70
{
    char m_ac000[0x124];
    // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pHead;           // +0x124
    // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pTail;           // +0x128
    // src: GUESS (confidence: low)
    ListNode_0080ad70* m_pCursor;         // +0x12c
};

// src: GUESS (confidence: low)
struct EntryList_0080ae40;

// src: GUESS (confidence: low) [0x0080a9a0]
int PushCursor_0080ae40(EntryList_0080ae40* pList);
// src: GUESS (confidence: low) [0x0080a9e0]
int PopCursor_0080ae40(EntryList_0080ae40* pList);
// src: GUESS (confidence: low) [0x0080ad00]
void RemoveNode_0080ad00(ListOwner_0080ad70* pOwner, ListNode_0080ad70* pNode);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* p);

// src: GUESS (confidence: low) [0x0080ab70]
void DestroyList_0080ab70(ListOwner_0080ad70** ppList)
{
    ListNode_0080ad70* pNode;

    PushCursor_0080ae40((EntryList_0080ae40*)*ppList);
    (*ppList)->m_pCursor = (*ppList)->m_pHead;
    while ((pNode = (*ppList)->m_pCursor) != 0)
    {
        (*ppList)->m_pCursor = (*ppList)->m_pCursor->m_pNext;
        RemoveNode_0080ad00(*ppList, pNode);
    }
    PopCursor_0080ae40((EntryList_0080ae40*)*ppList);
    PoolFree_00809e50((char*)*ppList);
    *ppList = 0;
}
