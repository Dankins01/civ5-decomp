// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0047f510(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);

inline void FreeBlock_0047f510(void* pBlock)
{
    if (!TryFreeSmallObject_0047f510(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
struct Table_0047f510 {
    int m_i0;  // src: GUESS (confidence: low)
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00480b60]
void __stdcall ClearTable_0047f510(Table_0047f510* pkTable);
// src: GUESS (confidence: low) [0x0602783c]
extern Table_0047f510 g_kTable_0047f510;

// src: GUESS (confidence: low) [0x0047f510]
void FreeTable_0047f510()
{
    ClearTable_0047f510(&g_kTable_0047f510);
    g_kTable_0047f510.m_iUsed = 0;
    ClearTable_0047f510(&g_kTable_0047f510);
    FreeBlock_0047f510(g_kTable_0047f510.m_pItems);
    g_kTable_0047f510.m_pItems = 0;
}
