// c5d-cflags: +/Od

// src: GUESS (confidence: low)
struct Object_008a4900;
// src: GUESS (confidence: low)
struct StackUser_0080a9e0;

// src: GUESS (confidence: low) [0x0080a9a0]
int PushValue_008a4900(Object_008a4900* object);
// src: GUESS (confidence: low) [0x0080a9e0]
int PopValue_0080a9e0(StackUser_0080a9e0* pUser);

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

// src: GUESS (confidence: low)
struct List_0080afb0
{
    char m_pad000[0x120];
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pHead;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pTail;
    // src: GUESS (confidence: low)
    ListNode_0080afb0* m_pCursor;
};

// Links a node in at the front (1), back (2) or by descending priority (3).
// src: GUESS (confidence: low) [0x0080afb0]
void InsertNode_0080afb0(List_0080afb0* pList, ListNode_0080afb0* pNode, int eWhere)
{
    int iNodePriority;
    int iCurPriority;
    pList->m_iCount++;
    if (pList->m_pHead == 0)
    {
        pList->m_pHead = pNode;
        pList->m_pTail = pNode;
    }
    else if (eWhere == 1)
    {
        pNode->m_pNext = pList->m_pHead;
        pList->m_pHead->m_pPrev = pNode;
        pList->m_pHead = pNode;
    }
    else if (eWhere == 2)
    {
        pNode->m_pPrev = pList->m_pTail;
        pList->m_pTail->m_pNext = pNode;
        pList->m_pTail = pNode;
    }
    else if (eWhere == 3)
    {
        ListNode_0080afb0* pCur;
        PushValue_008a4900((Object_008a4900*)pList);
        pList->m_pCursor = pList->m_pHead;
        while ((pCur = pList->m_pCursor) != 0)
        {
            iNodePriority = pNode->m_iPriority;
            iCurPriority = pCur->m_iPriority;
            if (iNodePriority > iCurPriority)
                break;
            pList->m_pCursor = pList->m_pCursor->m_pNext;
        }
        if (pCur == 0)
        {
            pNode->m_pPrev = pList->m_pTail;
            pList->m_pTail->m_pNext = pNode;
            pList->m_pTail = pNode;
        }
        else
        {
            pNode->m_pNext = pCur;
            pNode->m_pPrev = pCur->m_pPrev;
            pCur->m_pPrev = pNode;
            if (pNode->m_pPrev == 0)
                pList->m_pHead = pNode;
            else
                pNode->m_pPrev->m_pNext = pNode;
        }
        PopValue_0080a9e0((StackUser_0080a9e0*)pList);
    }
}
