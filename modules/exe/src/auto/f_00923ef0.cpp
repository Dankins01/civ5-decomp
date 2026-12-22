// src: GUESS (confidence: low)
struct Items_00923ef0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00925e60]
bool AddItem_00923ef0(void* pTarget, int iItem);

// src: GUESS (confidence: low) [0x00923ef0]
bool AddItems_00923ef0(int, const Items_00923ef0* pkItems, void* pTarget)
{
    bool bResult = true;
    for (int i = 0; i < pkItems->m_iCount && bResult; ++i)
    {
        if (pkItems->m_piItems[i] > -1)
            bResult = AddItem_00923ef0(pTarget, pkItems->m_piItems[i]);
    }
    return bResult;
}
