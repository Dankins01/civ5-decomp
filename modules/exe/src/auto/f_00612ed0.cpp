// std::iter_swap (VC9 <algorithm>) over an iterator that walks the cells of a grid: each row is
// 60 bytes with six 8-byte cells from +0xc.
#include <algorithm>

// src: GUESS (confidence: low)
struct Cell_00612ed0
{
    Cell_00612ed0(const Cell_00612ed0& o) : m_fA(o.m_fA), m_fB(o.m_fB) {}

    // src: GUESS (confidence: low)
    float m_fA;
    // src: GUESS (confidence: low)
    float m_fB;
};

// src: GUESS (confidence: low)
struct Row_00612ed0
{
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    Cell_00612ed0 m_akCells[6];     // +0x0c
};

// src: GUESS (confidence: low)
struct Grid_00612ed0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    Row_00612ed0* m_pRows;          // +0x08
};

// src: GUESS (confidence: low)
struct CellIterator_00612ed0
{
    Cell_00612ed0& operator*() const { return (*m_ppGrid)->m_pRows[m_iRow].m_akCells[m_iColumn]; }

    // src: GUESS (confidence: low)
    Grid_00612ed0** m_ppGrid;       // +0x00
    // src: GUESS (confidence: low)
    int m_i04;                      // +0x04
    // src: GUESS (confidence: low)
    int m_iRow;                     // +0x08
    // src: GUESS (confidence: low)
    int m_iColumn;                  // +0x0c
};

// Instantiation at 0x00612ed0.
template void std::iter_swap<CellIterator_00612ed0, CellIterator_00612ed0>(CellIterator_00612ed0, CellIterator_00612ed0);
