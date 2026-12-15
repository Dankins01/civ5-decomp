// A wrapping grid window: coordinates wrap around the map size, and a cell outside the
// window, or one whose type is not 4, counts as blocked.

// src: GUESS (confidence: low)
struct Cell_00508890
{
    int m_i00;                      // +0x00
    int m_i04;                      // +0x04
    // src: GUESS (confidence: low)
    unsigned char m_eType;          // +0x08
};

// src: GUESS (confidence: low)
struct Coord_00508890
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};

// src: GUESS (confidence: low)
class GridWindow_00508890
{
public:
    // src: GUESS (confidence: low) [0x00508890]
    bool IsBlocked(Coord_00508890 kPos) const;

    // src: GUESS (confidence: low)
    int m_iMinX;                    // +0x00
    // src: GUESS (confidence: low)
    int m_iMinY;                    // +0x04
    // src: GUESS (confidence: low)
    int m_iMaxX;                    // +0x08
    // src: GUESS (confidence: low)
    int m_iMaxY;                    // +0x0c
    // src: GUESS (confidence: low)
    int m_iWidth;                   // +0x10
    // src: GUESS (confidence: low)
    int m_iHeight;                  // +0x14
    int m_i18;
    int m_i1c;
    // src: GUESS (confidence: low)
    Cell_00508890* m_pCells;        // +0x20, 64 x 64
};

bool GridWindow_00508890::IsBlocked(Coord_00508890 kPos) const
{
    kPos.x = (m_iWidth * 100 + kPos.x) % m_iWidth;
    kPos.y = (m_iHeight * 100 + kPos.y) % m_iHeight;
    if (kPos.x < m_iMinX || kPos.x >= m_iMaxX || kPos.y < m_iMinY || kPos.y >= m_iMaxY)
        return true;
    return m_pCells[(kPos.y % 64) * 64 + kPos.x % 64].m_eType != 4;
}
