// c5d-cflags: +/Od
// Empties a scene's list of removed items, up to 0x2000 at a time: tells the two callbacks about each full
// buffer, marks its items as gone and gives the list nodes back to their pool.
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pBlock);

// src: GUESS (confidence: low)
struct Node_007fc020
{
    // src: GUESS (confidence: low)
    Node_007fc020* m_pNext;
    // src: GUESS (confidence: low)
    char m_pad04[0x78];
    // src: GUESS (confidence: low)
    int m_i7c;
};
// src: GUESS (confidence: low)
struct Buffer_007fc020
{
    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    Node_007fc020** m_ppItems;
};
// src: GUESS (confidence: low)
struct Shared_007fc020
{
    // src: GUESS (confidence: low)
    char m_pad00[0x90];
    // src: GUESS (confidence: low)
    Buffer_007fc020* m_pBuffer;
};
// src: GUESS (confidence: low)
struct Lists_007fc020
{
    // src: GUESS (confidence: low)
    char m_pad00[0x120];
    // src: GUESS (confidence: low)
    int m_iRemoved;
    // src: GUESS (confidence: low)
    Node_007fc020* m_pRemoved;
};
// src: GUESS (confidence: low)
struct Scene_007fc020
{
    // src: GUESS (confidence: low)
    char m_pad00[0x104];
    // src: GUESS (confidence: low)
    Lists_007fc020* m_pLists;
    // src: GUESS (confidence: low)
    char m_pad108[0x190];
    // src: GUESS (confidence: low)
    void (*m_pfnRemoved)(Scene_007fc020*);
    // src: GUESS (confidence: low)
    char m_pad29c[0x24];
    // src: GUESS (confidence: low)
    Shared_007fc020* m_pShared;
};

// src: GUESS (confidence: low) [0x007fc020]
void FlushRemoved_007fc020(Scene_007fc020* pScene, void (*pfnRemoved)(Scene_007fc020*))
{
    int i;
    Buffer_007fc020* pBuf = pScene->m_pShared->m_pBuffer;
    pBuf->m_iCount = 0;
    while (pScene->m_pLists->m_pRemoved)
    {
        Node_007fc020* pNode = pScene->m_pLists->m_pRemoved;
        pScene->m_pLists->m_pRemoved = pNode->m_pNext;
        pBuf->m_ppItems[pBuf->m_iCount] = pNode;
        pBuf->m_iCount++;
        if (pBuf->m_iCount == 0x2000)
        {
            if (pfnRemoved)
                pfnRemoved(pScene);
            if (pScene->m_pfnRemoved)
                pScene->m_pfnRemoved(pScene);
            for (i = 0; i < pBuf->m_iCount; ++i)
                pBuf->m_ppItems[i]->m_i7c = 0;
            pBuf->m_iCount = 0;
        }
        PoolFree_00809e50((char*)pNode);
        pScene->m_pLists->m_iRemoved--;
    }
    if (pBuf->m_iCount)
    {
        if (pfnRemoved)
            pfnRemoved(pScene);
        if (pScene->m_pfnRemoved)
            pScene->m_pfnRemoved(pScene);
    }
    for (i = 0; i < pBuf->m_iCount; ++i)
        pBuf->m_ppItems[i]->m_i7c = 0;
    pBuf->m_iCount = 0;
}
