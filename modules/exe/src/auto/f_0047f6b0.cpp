// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0047f6b0(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);

inline void FreeBlock_0047f6b0(void* pBlock)
{
    if (!TryFreeSmallObject_0047f6b0(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
struct Table_0047f6b0 {
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00480b60]
void __stdcall ClearTable_0047f6b0(Table_0047f6b0* pkTable);
// src: GUESS (confidence: low) [0x06027850]
extern Table_0047f6b0 g_kTable_0047f6b0;

// src: GUESS (confidence: low) [0x0047f6b0]
void FreeTable_0047f6b0()
{
    ClearTable_0047f6b0(&g_kTable_0047f6b0);
    g_kTable_0047f6b0.m_iUsed = 0;
    ClearTable_0047f6b0(&g_kTable_0047f6b0);
    FreeBlock_0047f6b0(g_kTable_0047f6b0.m_pItems);
    g_kTable_0047f6b0.m_pItems = 0;
}
