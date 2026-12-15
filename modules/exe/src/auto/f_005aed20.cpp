// Lists the cells of a square grid that lie within a radius of a point. The point is first
// clamped to just outside the grid's bounds; each cell found is written out as a pointer to
// the cell and the first value of its summary entry. Returns how many were written.

// src: GUESS (confidence: low)
#define MIN_005aed20(a, b) ((a) < (b) ? (a) : (b))
// src: GUESS (confidence: low)
#define MAX_005aed20(a, b) ((a) > (b) ? (a) : (b))

// src: GUESS (confidence: low)
struct GridCell_005aed20
{
    char m_data[0x800];
};

// src: GUESS (confidence: low)
struct GridCellInfo_005aed20
{
    // src: GUESS (confidence: low)
    int m_iValue;
    char m_pad04[0x1c];
};

// src: GUESS (confidence: low)
struct Grid_005aed20
{
    // src: GUESS (confidence: low)
    int m_iMinY;                        // +0x00
    // src: GUESS (confidence: low)
    int m_iMinX;                        // +0x04
    // src: GUESS (confidence: low)
    int m_iMaxY;                        // +0x08
    // src: GUESS (confidence: low)
    int m_iMaxX;                        // +0x0c
    // src: GUESS (confidence: low)
    int m_iNumCellsX;                   // +0x10
    // src: GUESS (confidence: low)
    int m_iNumCellsY;                   // +0x14
    int m_iUnknown18;
    // src: GUESS (confidence: low)
    int m_iCellShift;                   // +0x1c: log2 of the cell size
    char m_pad20[0x18];
    // src: GUESS (confidence: low)
    GridCell_005aed20* m_pCells;        // +0x38
    // src: GUESS (confidence: low)
    GridCellInfo_005aed20* m_pCellInfo; // +0x3c

    int GetCellsInRadius(const float* pPos, int iRadius, GridCell_005aed20** ppCells, int* piValues);
};

// src: GUESS (confidence: low) [0x005aed20]
int Grid_005aed20::GetCellsInRadius(const float* pPos, int iRadius, GridCell_005aed20** ppCells, int* piValues)
{
    int iX = (int)pPos[0];
    int iY = (int)pPos[1];
    int iCellRadius = (iRadius >> m_iCellShift) + 1;
    int iCount = 0;

    iX = MAX_005aed20(MIN_005aed20(iX, m_iMaxX + 1), m_iMinX - 1);
    iY = MAX_005aed20(MIN_005aed20(iY, m_iMaxY + 1), m_iMinY - 1);

    int iCellX = (iX - m_iMinX) >> m_iCellShift;
    int iCellY = (iY - m_iMinY) >> m_iCellShift;
    int iStartX = MAX_005aed20(iCellX - iCellRadius, 0);
    int iStartY = MAX_005aed20(iCellY - iCellRadius, 0);
    int iEndX = MIN_005aed20(iCellX + 1 + iCellRadius, m_iNumCellsX);
    int iEndY = MIN_005aed20(iCellY + 1 + iCellRadius, m_iNumCellsY);

    for (int x = iStartX; x < iEndX; x++)
    {
        for (int y = iStartY; y < iEndY; y++)
        {
            ppCells[iCount] = &m_pCells[m_iNumCellsX * y + x];
            piValues[iCount] = m_pCellInfo[m_iNumCellsX * y + x].m_iValue;
            iCount++;
        }
    }
    return iCount;
}
