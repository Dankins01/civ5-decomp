// c5d-cflags: -/arch:SSE2
// Converts a cell index of a grid to texture coordinates.

// src: GUESS (confidence: low)
struct Grid_005e5900
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    unsigned int m_uiColumns;           // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiRows;              // +0x0c

    // src: GUESS (confidence: medium) [0x005e5900]
    void GetCellUV(unsigned int uiCell, float* pfU, float* pfV) const;
};

void Grid_005e5900::GetCellUV(unsigned int uiCell, float* pfU, float* pfV) const
{
    unsigned int uiRow = uiCell / m_uiColumns;
    unsigned int uiColumn = uiCell - m_uiColumns * uiRow;
    *pfU = (float)uiColumn / (float)m_uiColumns;
    *pfV = (float)uiRow / (float)m_uiRows;
}
