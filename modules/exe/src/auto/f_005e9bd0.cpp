// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005e9bd0(void* pBlock);

// src: GUESS (confidence: low)
struct Entry_005e9bd0 {
    int m_ai0[5];  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01891d50]
extern int g_iEntries_005e9bd0;
// src: GUESS (confidence: low) [0x01891d58]
extern Entry_005e9bd0 g_akEntries_005e9bd0[];

// src: GUESS (confidence: low) [0x005e9bd0]
void ClearEntries_005e9bd0()
{
    for (int i = g_iEntries_005e9bd0; i != 0; )
    {
        --i;
        FStringFree_005e9bd0(g_akEntries_005e9bd0[i].m_pData);
    }
    g_iEntries_005e9bd0 = 0;
}
