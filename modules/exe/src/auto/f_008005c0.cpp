// c5d-cflags: -/O2 -/Ob1 +/Od
// Destroys an object: takes every item off its list and destroys it with its block, clears the list and frees the object
// and its own block.

// src: GUESS (confidence: low)
struct Item_008005c0
{
    char m_ac000[0x358];
    unsigned int m_uiBlock;  // +0x358, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Link_008005c0
{
    Link_008005c0* m_pNext;  // src: GUESS (confidence: low)
    char m_ac004[0x12c];
    Item_008005c0* m_pItem;  // +0x130, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0080ab70
{
    char m_ac000[0x124];
    Link_008005c0* m_pFirst;    // +0x124, src: GUESS (confidence: low)
    int m_i128;
    Link_008005c0* m_pCurrent;  // +0x12c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_008005c0
{
    char m_ac00[0x44];
    List_0080ab70* m_pList;  // +0x44, src: GUESS (confidence: low)
    unsigned int m_uiBlock;  // +0x48, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int uiBlock);
// src: GUESS (confidence: low) [0x007fa490]
void DestroyItem_007fa490(Item_008005c0** ppItem);
// src: GUESS (confidence: low) [0x0080ab70]
void ClearList_008005c0(List_0080ab70** ppList);

// src: GUESS (confidence: low) [0x008005c0]
void DestroyObject_008005c0(Object_008005c0** ppObject)
{
    int iKind = 0;
    Object_008005c0* pBlock = *ppObject;
    Item_008005c0* pItem = 0;
    pBlock->m_pList->m_pCurrent = pBlock->m_pList->m_pFirst;
    while ((pItem = pBlock->m_pList->m_pCurrent ? pBlock->m_pList->m_pCurrent->m_pItem : 0) != 0)
    {
        pBlock->m_pList->m_pCurrent = pBlock->m_pList->m_pCurrent->m_pNext;
        if (pItem->m_uiBlock != 0)
        {
            FreeBlock_008098c0(pItem->m_uiBlock);
            pItem->m_uiBlock = 0;
        }
        DestroyItem_007fa490(&pItem);
    }
    ClearList_008005c0(&pBlock->m_pList);
    if (pBlock->m_uiBlock != 0)
        FreeBlock_008098c0(pBlock->m_uiBlock);
    FreeBlock_008098c0((unsigned int)pBlock);
    *ppObject = 0;
}
