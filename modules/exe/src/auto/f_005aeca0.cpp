// c5d-cflags: -/GL
// Turns a position into grid cell coordinates: clamped to the grid's bounds, then relative to its
// corner and scaled down.

// src: GUESS (confidence: low)
#define MIN_005aeca0(a, b) (((a) < (b)) ? (a) : (b))
// src: GUESS (confidence: low)
#define MAX_005aeca0(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
class Grid_005aeca0
{
public:
    // src: GUESS (confidence: low) [0x005aeca0]
    void GetCell(const float* pfPos, int* piCell);

    int m_iMinY;       // +0x00, src: GUESS (confidence: low)
    int m_iMinX;       // +0x04, src: GUESS (confidence: low)
    int m_iMaxY;       // +0x08, src: GUESS (confidence: low)
    int m_iMaxX;       // +0x0c, src: GUESS (confidence: low)
    int m_ai10[3];     // src: GUESS (confidence: low)
    int m_iCellShift;  // +0x1c, src: GUESS (confidence: low)
};

void Grid_005aeca0::GetCell(const float* pfPos, int* piCell)
{
    int x = (int)pfPos[0];
    int y = (int)pfPos[1];
    x = MAX_005aeca0(MIN_005aeca0(x, m_iMaxX + 1), m_iMinX - 1);
    y = MAX_005aeca0(MIN_005aeca0(y, m_iMaxY + 1), m_iMinY - 1);
    x -= m_iMinX;
    y -= m_iMinY;
    piCell[0] = x >> m_iCellShift;
    piCell[1] = y >> m_iCellShift;
}
