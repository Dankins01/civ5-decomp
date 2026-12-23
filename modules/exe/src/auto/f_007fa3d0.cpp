// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct ListNode_007fa3d0
{
    ListNode_007fa3d0* m_pNext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListOwner_007fa3d0
{
    char m_ac000[0x124];  // src: GUESS (confidence: low)
    ListNode_007fa3d0* m_pHead;  // src: GUESS (confidence: low)
    ListNode_007fa3d0* m_pTail;  // src: GUESS (confidence: low)
    ListNode_007fa3d0* m_pCursor;  // src: GUESS (confidence: low)
};
struct EntryList_007fa3d0;
int PushCursor_007fa3d0(EntryList_007fa3d0* pList);
int PopCursor_007fa3d0(EntryList_007fa3d0* pList);
// src: GUESS (confidence: low)
struct Sound_007fa3d0
{
    char m_ac000[0x2b0];  // src: GUESS (confidence: low)
    void* m_pvKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fa670]
void StopSound_007fa3d0(ListOwner_007fa3d0** ppkList, Sound_007fa3d0* pkSound);
// src: GUESS (confidence: low) [0x007fa490]
void FreeSound_007fa3d0(Sound_007fa3d0** ppkSound);
// src: GUESS (confidence: low)
struct ListEntry_007fa3d0 : ListNode_007fa3d0
{
    char m_ac004[0x12c];  // src: GUESS (confidence: low)
    Sound_007fa3d0* m_pkSound;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fa3d0]
void RemoveSounds_007fa3d0(ListOwner_007fa3d0** ppList, void* pvKey)
{
    Sound_007fa3d0* pkSound;
    PushCursor_007fa3d0((EntryList_007fa3d0*)*ppList);
    (*ppList)->m_pCursor = (*ppList)->m_pHead;
    while ((pkSound = (*ppList)->m_pCursor ? static_cast<ListEntry_007fa3d0*>((*ppList)->m_pCursor)->m_pkSound : 0) != 0)
    {
        (*ppList)->m_pCursor = (*ppList)->m_pCursor->m_pNext;
        if (pkSound->m_pvKey == pvKey)
        {
            StopSound_007fa3d0(ppList, pkSound);
            FreeSound_007fa3d0(&pkSound);
        }
    }
    PopCursor_007fa3d0((EntryList_007fa3d0*)*ppList);
}
