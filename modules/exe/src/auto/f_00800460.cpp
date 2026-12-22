// c5d-cflags: -/O2 -/Ob1 +/Od
// Destroys every item of a scene's list.

// src: GUESS (confidence: low)
struct Item_00800460;
// src: GUESS (confidence: low)
struct Link_00800460
{
    Link_00800460* m_pNext;  // src: GUESS (confidence: low)
    char m_pad04[0x12c];
    Item_00800460* m_pItem;  // +0x130, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_00800460
{
    char m_pad000[0x124];
    Link_00800460* m_pFirst;    // +0x124, src: GUESS (confidence: low)
    int m_i128;
    Link_00800460* m_pCurrent;  // +0x12c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_00800460
{
    char m_pad00[0x44];
    Scene_00800460* m_pScene;  // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fc5d0]
void DestroyItem_007fc5d0(Item_00800460* pItem);

// src: GUESS (confidence: low) [0x00800460]
void DestroyItems_00800460(Object_00800460* pObject)
{
    Item_00800460* pItem = 0;
    pObject->m_pScene->m_pCurrent = pObject->m_pScene->m_pFirst;
    while ((pItem = pObject->m_pScene->m_pCurrent ? pObject->m_pScene->m_pCurrent->m_pItem : 0) != 0)
    {
        pObject->m_pScene->m_pCurrent = pObject->m_pScene->m_pCurrent->m_pNext;
        DestroyItem_007fc5d0(pItem);
    }
}
