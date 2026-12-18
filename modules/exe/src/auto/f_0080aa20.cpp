// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Like CreateList_0080aad0 (f_0080aad0.cpp), but both pools are the module's global ones:
// creates a named list from the list pool, with the item pool for its items. Returns 0, or
// -2 if the pool is empty; the list comes back through the first argument.
#include <string.h>

// The pool from f_00809df0.cpp; only its name is needed here.
// src: GUESS (confidence: low)
struct Pool_00809df0;

// src: GUESS (confidence: medium) [0x00809df0]
void* PoolAlloc_00809df0(Pool_00809df0* pool);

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

// src: GUESS (confidence: low) [0x02c72d00]
extern Pool_00809df0* g_pListPool_02c72d00;
// src: GUESS (confidence: low) [0x02c72d04]
extern Pool_00809df0* g_pItemPool_02c72d04;

// src: GUESS (confidence: low) [0x0080aa20]
int CreateList_0080aa20(List_0080afb0** ppList, const char* szName, int iValue)
{
    *ppList = 0;
    List_0080afb0* pList = (List_0080afb0*)PoolAlloc_00809df0(g_pListPool_02c72d00);
    if (pList == 0)
        return -2;
    memset(pList, 0, sizeof(List_0080afb0));
    strcpy(pList->m_szName, szName);
    pList->m_pHead = 0;
    pList->m_pTail = 0;
    pList->m_pCursor = 0;
    pList->m_iValue = iValue;
    pList->m_pItemPool = g_pItemPool_02c72d04;
    *ppList = pList;
    return 0;
}
