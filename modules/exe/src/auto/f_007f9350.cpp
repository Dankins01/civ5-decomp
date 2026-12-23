// c5d-cflags: +/Od
// Creates a node of a scene: takes it from its pool, makes its two lists and its item pool, and clears its
// transform. -1 when something can't be made.
// src: GUESS (confidence: low)
struct List_0080afb0;
// src: GUESS (confidence: low)
struct ListOwner_0080ad70;
// src: GUESS (confidence: low)
struct Pool_00809df0;
// src: GUESS (confidence: low)
struct PoolHeader_00809bc0;
// src: GUESS (confidence: low)
struct TransformNode_00800a60;

// src: GUESS (confidence: low) [0x00809df0]
void* PoolAlloc_00809df0(Pool_00809df0* pPool);
// src: GUESS (confidence: low) [0x00809e50]
int PoolFree_00809e50(char* pBlock);
// src: GUESS (confidence: low) [0x0080aad0]
int CreateList_0080aad0(List_0080afb0** ppOut, const char* szName, int iCallback, Pool_00809df0* pPool, Pool_00809df0* pItems);
// src: GUESS (confidence: low) [0x0080ab70]
void DestroyList_0080ab70(ListOwner_0080ad70** ppList);
// src: GUESS (confidence: low) [0x00809ce0]
int CreatePool_00809ce0(PoolHeader_00809bc0** ppOut, int iUnused, int iCount, int iItemSize, unsigned int* puiHeap);
// src: GUESS (confidence: low) [0x00800a60]
int ResetTransformNode_00800a60(TransformNode_00800a60* pNode);
// src: GUESS (confidence: low) [0x007fa490]
int CompareItems_007fa490(const void* pA, const void* pB);

// src: GUESS (confidence: low)
struct Pools_007f9350
{
    // src: GUESS (confidence: low)
    unsigned int* m_puiHeap;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    Pool_00809df0* m_pNodes;
    // src: GUESS (confidence: low)
    int m_ai10[4];
    // src: GUESS (confidence: low)
    Pool_00809df0* m_pLists;
    // src: GUESS (confidence: low)
    Pool_00809df0* m_pListItems;
};

// src: GUESS (confidence: low)
struct Node_007f9350
{
    // src: GUESS (confidence: low)
    List_0080afb0* m_pByKey;
    // src: GUESS (confidence: low)
    char m_pad04[0x84];
    // src: GUESS (confidence: low)
    int m_iItems;
    // src: GUESS (confidence: low)
    PoolHeader_00809bc0* m_pItemPool;
    // src: GUESS (confidence: low)
    Pools_007f9350* m_pPools;
    // src: GUESS (confidence: low)
    List_0080afb0* m_pInOrder;
};

// src: GUESS (confidence: low) [0x007f9350]
int CreateNode_007f9350(Node_007f9350** ppOut, const char* szName, int iItems, Pools_007f9350* pPools)
{
    int iStatus = -1;
    *ppOut = 0;
    Node_007f9350* pNode = (Node_007f9350*)PoolAlloc_00809df0(pPools->m_pNodes);
    if (pNode == 0)
        return -1;
    CreateList_0080aad0(&pNode->m_pByKey, szName, (int)CompareItems_007fa490, pPools->m_pLists, pPools->m_pListItems);
    if (pNode->m_pByKey == 0)
    {
        PoolFree_00809e50((char*)pNode);
        return -1;
    }
    CreateList_0080aad0(&pNode->m_pInOrder, szName, 0, pPools->m_pLists, pPools->m_pListItems);
    if (pNode->m_pInOrder == 0)
    {
        DestroyList_0080ab70((ListOwner_0080ad70**)pNode);
        PoolFree_00809e50((char*)pNode);
        return -1;
    }
    iStatus = CreatePool_00809ce0(&pNode->m_pItemPool, (int)szName, iItems, 0x84, pPools->m_puiHeap);
    if (iStatus < 0)
    {
        DestroyList_0080ab70((ListOwner_0080ad70**)&pNode->m_pInOrder);
        DestroyList_0080ab70((ListOwner_0080ad70**)pNode);
        PoolFree_00809e50((char*)pNode);
        return -1;
    }
    pNode->m_iItems = iItems;
    ResetTransformNode_00800a60((TransformNode_00800a60*)pNode);
    pNode->m_pPools = pPools;
    *ppOut = pNode;
    return 0;
}
