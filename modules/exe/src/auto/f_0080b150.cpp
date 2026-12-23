// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// c5d-review: two locals are named so that the unoptimised build orders them right; see the note below.
// Sorts a list again: takes all its nodes off and puts each back with InsertNode_0080afb0 in
// priority order (mode 3). The list is the one of f_0080ac10.cpp.

// Declared as in f_0080ac10.cpp.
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
    void* m_pItemPool;                       // +0x134
};

// src: GUESS (confidence: low) [0x0080afb0]
void InsertNode_0080afb0(List_0080afb0* pList, ListNode_0080afb0* pNode, int iMode);

// src: GUESS (confidence: low) [0x0080b150]
// c5d-review: without optimisation the compiler places locals by their names; these two names
// put each pointer in the original's stack slot.
void Resort_0080b150(List_0080afb0* pList)
{
    ListNode_0080afb0* pRest = pList->m_pHead;
    pList->m_pHead = 0;
    pList->m_pTail = 0;
    pList->m_iCount = 0;
    ListNode_0080afb0* pEntry = pRest;
    while (pRest != 0)
    {
        pEntry = pRest;
        pRest = pEntry->m_pNext;
        pEntry->m_pNext = 0;
        pEntry->m_pPrev = 0;
        InsertNode_0080afb0(pList, pEntry, 3);
    }
}
