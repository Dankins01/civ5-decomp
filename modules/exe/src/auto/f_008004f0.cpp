// c5d-cflags: -/O2 -/Ob1 +/Od
// src: GUESS (confidence: low)
struct Item_008004f0
{
    char m_pad000[0x358];  // src: GUESS (confidence: low)
    void* m_pTrack;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Link_008004f0
{
    Link_008004f0* m_pNext;  // src: GUESS (confidence: low)
    char m_pad04[0x12c];  // src: GUESS (confidence: low)
    Item_008004f0* m_pItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Scene_008004f0
{
    char m_pad000[0x124];  // src: GUESS (confidence: low)
    Link_008004f0* m_pFirst;  // src: GUESS (confidence: low)
    int m_i128;  // src: GUESS (confidence: low)
    Link_008004f0* m_pCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_008004f0
{
    char m_pad00[0x44];  // src: GUESS (confidence: low)
    Scene_008004f0* m_pScene;  // src: GUESS (confidence: low)
    void* m_pTrack;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0080b780]
void UpdateItem_008004f0(void* pTrack, float fTime);
// src: GUESS (confidence: low) [0x0080b740]
void UpdateTrack_008004f0(void* pTrack, float fTime);
void UpdateItems_008004f0(Object_008004f0* pObject, float fTime)
{
    int iUnused = 0;
    Item_008004f0* pItem = 0;
    pObject->m_pScene->m_pCurrent = pObject->m_pScene->m_pFirst;
    while ((pItem = pObject->m_pScene->m_pCurrent ? pObject->m_pScene->m_pCurrent->m_pItem : 0) != 0)
    {
        pObject->m_pScene->m_pCurrent = pObject->m_pScene->m_pCurrent->m_pNext;
        if (pItem->m_pTrack != 0)
            UpdateItem_008004f0(pItem->m_pTrack, fTime);
    }
    if (pObject->m_pTrack != 0)
        UpdateTrack_008004f0(pObject->m_pTrack, fTime);
}
