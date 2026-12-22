// c5d-cflags: -/O2 -/Ob1 +/Od
// Takes every entry out of a list (f_0080ae40.cpp) and gives it back to the pool, walking it with
// the list's cursor, which is saved on the cursor stack around the walk.

// Declared as in f_0080ae40.cpp.
// src: GUESS (confidence: low)
struct ListEntry_0080ae40
{
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pNext;
};

// src: GUESS (confidence: low)
struct EntryList_0080ae40
{
    char m_pad000[0x124];
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pHead;
    char m_pad128[4];
    // src: GUESS (confidence: low)
    ListEntry_0080ae40* m_pCursor;
};

// src: GUESS (confidence: low) [0x0080a9a0]
int PushCursor_0080ae40(EntryList_0080ae40* pList);
// src: GUESS (confidence: low) [0x0080a9e0]
int PopCursor_0080ae40(EntryList_0080ae40* pList);

// The list and node types f_007fa670.cpp gives the unlink.
// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct ListNode_0080ad70;
// src: GUESS (confidence: low) [0x0080ad70]
void ListRemove_0080ad70(ListOwner_0080ad70* owner, ListNode_0080ad70* node);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* p);

// src: GUESS (confidence: low) [0x0080b1d0]
void FreeAll_0080b1d0(EntryList_0080ae40* pList)
{
    ListEntry_0080ae40* entry;
    PushCursor_0080ae40(pList);
    pList->m_pCursor = pList->m_pHead;
    while ((entry = pList->m_pCursor) != 0)
    {
        pList->m_pCursor = pList->m_pCursor->m_pNext;
        ListRemove_0080ad70((ListOwner_0080ad70*)pList, (ListNode_0080ad70*)entry);
        PoolFree_00809e50((char*)entry);
    }
    PopCursor_0080ae40(pList);
}
