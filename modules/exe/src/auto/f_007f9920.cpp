// c5d-cflags: -/O2 -/Ob1 +/Od
// Adds up a count over every entry in the global object's list (built without optimisation,
// like its neighbour 0x007f99a0). Returns -1 when there is no list.
// Without optimisation, VC9 places locals on the stack by NAME, so these three names
// are what put them at the original's slots: renaming them breaks the match.

// src: GUESS (confidence: low)
struct Info_007f9920
{
    char m_pad00[0x8];
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x08
};

// src: GUESS (confidence: low)
struct Item_007f9920
{
    char m_pad00[0x8c];
    // src: GUESS (confidence: low)
    Info_007f9920* m_pInfo;         // +0x8c
};

// src: GUESS (confidence: low)
struct Node_007f9920
{
    // src: GUESS (confidence: low)
    Item_007f9920* m_pItem;         // +0x00
    // src: GUESS (confidence: low)
    Node_007f9920* m_pNext;         // +0x04
};

// src: GUESS (confidence: low)
struct List_007f9920
{
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Node_007f9920* m_pHead;         // +0x10
};

// src: GUESS (confidence: low)
struct Global_007f9920
{
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    List_007f9920* m_pList;         // +0x0c
};

// src: GUESS (confidence: low) [0x02c72cdc]
extern Global_007f9920* g_pUnk_007f9920;

// src: GUESS (confidence: low) [0x007f9920]
int GetTotalCount_007f9920()
{
    Node_007f9920* pList = 0;
    Item_007f9920* pUnit = 0;
    int iResult = 0;
    if (g_pUnk_007f9920 == 0)
        return -1;
    if (g_pUnk_007f9920->m_pList == 0)
        return -1;
    pList = g_pUnk_007f9920->m_pList->m_pHead;
    while (pList != 0)
    {
        pUnit = pList->m_pItem;
        iResult += pUnit->m_pInfo->m_iCount;
        pList = pList->m_pNext;
    }
    return iResult;
}
