// src: GUESS (confidence: low)
struct Item_00626850 {
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00626850 {
    Node_00626850* m_pkNext;  // src: GUESS (confidence: low)
    Node_00626850* m_pkPrevious;  // src: GUESS (confidence: low)
    Item_00626850 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00626850 {
    int m_i0;  // src: GUESS (confidence: low)
    Node_00626850* m_pkHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006267c0]
int Count_00626850(const Item_00626850* pkItem, int iFirst, int iSecond);

// src: GUESS (confidence: low) [0x00626850]
int CountAll_00626850(const List_00626850* pkList, int iFirst, int iSecond)
{
    int iCount = 0;
    for (Node_00626850* pkNode = pkList->m_pkHead->m_pkNext; pkNode != pkList->m_pkHead; pkNode = pkNode->m_pkNext)
        iCount += Count_00626850(&pkNode->m_kItem, iFirst, iSecond);
    return iCount;
}
