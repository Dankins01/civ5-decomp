// src: GUESS (confidence: low)
struct Item_00612030 {
    int m_ai0[4];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00612030 {
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_00612030 g_kPool_00612030;

// src: GUESS (confidence: low) [0x00612030]
void __stdcall Release_00612030(Item_00612030* pkItem)
{
    if (pkItem->m_iHandle != -1)
    {
        g_kPool_00612030.Free(pkItem->m_iHandle);
        pkItem->m_iHandle = -1;
    }
}
