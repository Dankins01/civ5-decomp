// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Creates a named list (List_0080afb0, as in f_0080afb0.cpp) from a pool: cleared, name
// copied in, no nodes, plus a value and the pool its items will come from. Returns 0, or -2
// if the pool is empty; the list comes back through the first argument.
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

// src: GUESS (confidence: low) [0x0080aad0]
int CreateList_0080aad0(List_0080afb0** ppList, const char* szName, int iValue, Pool_00809df0* pPool,
                        Pool_00809df0* pItemPool)
{
    *ppList = 0;
    List_0080afb0* pList = (List_0080afb0*)PoolAlloc_00809df0(pPool);
    if (pList == 0)
        return -2;
    memset(pList, 0, sizeof(List_0080afb0));
    strcpy(pList->m_szName, szName);
    pList->m_pHead = 0;
    pList->m_pTail = 0;
    pList->m_pCursor = 0;
    pList->m_iValue = iValue;
    pList->m_pItemPool = pItemPool;
    *ppList = pList;
    return 0;
}
