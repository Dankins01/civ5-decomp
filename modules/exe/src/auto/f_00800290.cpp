// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Attaches a group of emitters to an owner: every emitter in the group's list, then the group itself.

// src: GUESS (confidence: low)
struct Pool_00809df0;

// src: GUESS (confidence: low)
struct ListNode_0080afb0
{
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pNext;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pPrev;
    int m_pad08;
    // src: GUESS (confidence: low)
    int m_iPriority;
};

// The list from f_0080afb0.cpp, with the fields its first 0x120 bytes and its tail hold.
// src: GUESS (confidence: low)
struct List_0080afb0
{
    int m_i000;
    // src: GUESS (confidence: low)
    char m_szName[0x11c];                    // +0x004
    // src: GUESS (confidence: low)
    int m_iCount;                            // +0x120
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pHead;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pTail;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pCursor;
    // src: GUESS (confidence: low)
    int m_iValue;                            // +0x130
    // src: GUESS (confidence: low)
    Pool_00809df0* m_pItemPool;              // +0x134
};

// src: GUESS (confidence: low)
struct Item_0080ac10 : public ListNode_0080afb0
{
    // src: GUESS (confidence: low)
    char m_szName[0x120];                    // +0x010
    // src: GUESS (confidence: low)
    int m_iValue;                            // +0x130
};

// src: GUESS (confidence: low) [0x0080ac10]
Item_0080ac10* NewItem_0080ac10(List_0080afb0* pList, const char* szName, int iValue, int iMode);

// src: GUESS (confidence: low)
struct EmitterOwner_007fa630
{
    List_0080afb0* m_pList;
    char m_ac04[0x90];
    // src: GUESS (confidence: low)
    List_0080afb0* m_pGroups;                // +0x94
};
struct Emitter_007fa630;
// src: GUESS (confidence: low) [0x007fa630]
void AddLocEmitter_007fa630(EmitterOwner_007fa630* pOwner, Emitter_007fa630* pEmitter);

// src: GUESS (confidence: low)
struct EmitterGroup_00800290
{
    char m_ac00[0x44];
    // src: GUESS (confidence: medium)
    List_0080afb0* m_pEmitters;              // +0x44
    int m_i48;
    // src: GUESS (confidence: medium)
    char m_szName[0x100];                    // +0x4c
    // src: GUESS (confidence: medium)
    Item_0080ac10* m_pItem;                  // +0x14c
};

// src: GUESS (confidence: low) [0x00800290]
void AddEmitterGroup_00800290(EmitterGroup_00800290* pGroup, EmitterOwner_007fa630* pOwner)
{
    Emitter_007fa630* pEmitter = 0;
    pGroup->m_pEmitters->m_pCursor = pGroup->m_pEmitters->m_pHead;
    while ((pEmitter = pGroup->m_pEmitters->m_pCursor != 0
        ? (Emitter_007fa630*)((Item_0080ac10*)pGroup->m_pEmitters->m_pCursor)->m_iValue : 0) != 0)
    {
        pGroup->m_pEmitters->m_pCursor = pGroup->m_pEmitters->m_pCursor->m_pNext;
        AddLocEmitter_007fa630(pOwner, pEmitter);
    }
    pGroup->m_pItem = NewItem_0080ac10(pOwner->m_pGroups, pGroup->m_szName, (int)pGroup, 1);
}
