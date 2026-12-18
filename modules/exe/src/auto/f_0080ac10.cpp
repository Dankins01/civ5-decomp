// c5d-cflags: +/Od   (this part of the exe was built unoptimised)
// Makes a named item from the list's item pool (cleared, name copied in, a value) and links
// it into the list with InsertNode_0080afb0 (front, back or by priority). Returns the item,
// or 0 if the pool is empty.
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

// src: GUESS (confidence: low)
struct Item_0080ac10 : public ListNode_0080afb0
{
    // src: GUESS (confidence: low)
    char m_szName[0x120];                    // +0x010
    // src: GUESS (confidence: low)
    int m_iValue;                            // +0x130
};

// src: GUESS (confidence: low) [0x0080afb0]
void InsertNode_0080afb0(List_0080afb0* pList, ListNode_0080afb0* pNode, int iMode);

// src: GUESS (confidence: low) [0x0080ac10]
Item_0080ac10* NewItem_0080ac10(List_0080afb0* pList, const char* szName, int iValue, int iMode)
{
    Item_0080ac10* pItem = (Item_0080ac10*)PoolAlloc_00809df0(pList->m_pItemPool);
    if (pItem == 0)
        return 0;
    memset(pItem, 0, sizeof(Item_0080ac10));
    strcpy(pItem->m_szName, szName);
    pItem->m_iValue = iValue;
    InsertNode_0080afb0(pList, pItem, iMode);
    return pItem;
}
