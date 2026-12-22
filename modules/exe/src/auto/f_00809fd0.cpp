// c5d-cflags: +/Od
// Remembers a cell position (three coordinates) in the pool's cursor globals and, when asked,
// hands back the cell's short-array offset for it.

// src: GUESS (confidence: low) [0x02c72cc4]
extern int g_iCursorA_00809fd0;
// src: GUESS (confidence: low) [0x02c72cc8]
extern int g_iCursorB_00809fd0;
// src: GUESS (confidence: low) [0x02c72ccc]
extern int g_iCursorC_00809fd0;

// src: GUESS (confidence: low) [0x00809fd0]
void SetCursor_00809fd0(int iA, int iB, int iC, short** ppCell)
{
    short* pCell = 0;
    pCell += 0x20 + iC * 0x70 + iB * 0x84;
    g_iCursorA_00809fd0 = iA;
    g_iCursorB_00809fd0 = iB;
    g_iCursorC_00809fd0 = iC;
    if (ppCell != 0)
        *ppCell = pCell;
}
