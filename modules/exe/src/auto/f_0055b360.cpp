// Activates the selected cell of a 5x5 grid: gives it the cell event callback, then links the
// matching entry of the second grid to it.

// src: GUESS (confidence: low)
class Cell_0055b360
{
public:
    // src: GUESS (confidence: low) [0x008328a0]
    void SetCallback(void (*pfnCallback)(void*), void* pData);
};

// src: GUESS (confidence: low)
class Linker_0055b360
{
public:
    // src: GUESS (confidence: low) [0x008250d0]
    void Link(Cell_0055b360* pFrom, Cell_0055b360* pTo, int iFlags);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Linker_0055b360* g_pLinker_02ea1430;

// src: GUESS (confidence: low) [0x0055b300]
void OnCellEvent_0055b300(void* pData);

// src: GUESS (confidence: low)
class Grid_0055b360
{
public:
    // src: GUESS (confidence: low) [0x0055b360]
    void ActivateSelected(int iUnused1, int iUnused2);

    // src: GUESS (confidence: low)
    Cell_0055b360* m_apCells[5][5];  // +0x00
    // src: GUESS (confidence: low)
    Cell_0055b360* m_apLinks[5][5];  // +0x64
    // src: GUESS (confidence: low)
    char m_padC8[4];
    // src: GUESS (confidence: low)
    int m_iRow;                      // +0xcc
    // src: GUESS (confidence: low)
    int m_iColumn;                   // +0xd0
};

void Grid_0055b360::ActivateSelected(int iUnused1, int iUnused2)
{
    m_apCells[m_iRow][m_iColumn]->SetCallback(OnCellEvent_0055b300, 0);
    g_pLinker_02ea1430->Link(m_apLinks[m_iRow][m_iColumn], m_apCells[m_iRow][m_iColumn], 0);
}
