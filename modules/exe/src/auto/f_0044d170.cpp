#include <stdlib.h>

// src: GUESS (confidence: low)
class Grid_0044d170
{
public:
    // Sets the grid size and reallocates the per-cell, per-row and per-corner buffers.
    // src: GUESS (confidence: low) [0x0044d170]
    void SetSize(int iWidth, int iHeight);

    char m_pad00[0x70];
    // src: GUESS (confidence: low)
    int m_iWidth;           // +0x70
    // src: GUESS (confidence: low)
    int m_iHeight;          // +0x74
    char m_pad78[4];
    // src: GUESS (confidence: low)
    void* m_pCells;         // +0x7c width * height entries of 0x4c bytes
    // src: GUESS (confidence: low)
    void* m_pRows;          // +0x80 height entries of 0x98 bytes
    // src: GUESS (confidence: low)
    void* m_pCorners;       // +0x84 (width + 1) * (height + 1) entries of 8 bytes
};

void Grid_0044d170::SetSize(int iWidth, int iHeight)
{
    m_iWidth = iWidth;
    m_iHeight = iHeight;
    if (m_pCells)
        free(m_pCells);
    m_pCells = malloc(iWidth * iHeight * 0x4c);
    if (m_pRows)
        free(m_pRows);
    m_pRows = malloc(iHeight * 0x98);
    if (m_pCorners)
        free(m_pCorners);
    m_pCorners = malloc((iWidth + 1) * (iHeight + 1) * 8);
}
