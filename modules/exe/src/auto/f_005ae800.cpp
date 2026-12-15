#include <string.h>
// Zeroes a rectangle of cells in a grid of 4-byte values, row by row, from the top-left
// corner up to (not including) the bottom-right one.

// src: GUESS (confidence: low)
struct Point_005ae800
{
    int m_iX;
    int m_iY;
};

// src: GUESS (confidence: low)
class Grid_005ae800
{
public:
    // src: GUESS (confidence: low) [0x005ae800]
    void ClearRect(const Point_005ae800& kFrom, const Point_005ae800& kTo);

private:
    int m_aUnknown00[4];
    int m_iWidth;              // +0x10
    int m_aUnknown14[6];
    int* m_piCells;            // +0x2c
};

// src: GUESS (confidence: low) [0x005ae800]
void Grid_005ae800::ClearRect(const Point_005ae800& kFrom, const Point_005ae800& kTo)
{
    for (int y = kFrom.m_iY; y < kTo.m_iY; ++y)
        memset(&m_piCells[m_iWidth * y + kFrom.m_iX], 0, (kTo.m_iX - kFrom.m_iX) * sizeof(int));
}
