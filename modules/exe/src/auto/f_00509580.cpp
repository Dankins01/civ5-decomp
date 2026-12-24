// Visits a grid cell, unless it is outside the window or its type isn't 4 (coordinates wrap around the map size, as in
// f_00508890.cpp).
// src: GUESS (confidence: low)
struct Cell_00509580
{
    int m_i00;              // src: GUESS (confidence: low)
    int m_i04;              // src: GUESS (confidence: low)
    unsigned char m_eType;  // +0x08, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Coord_00509220
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Visitor_00509220
{
public:
    // src: GUESS (confidence: low) [0x00509220]
    void Visit(const Coord_00509220& kCoord);
};

// src: GUESS (confidence: low)
struct GridBounds
{
    // src: GUESS (confidence: low) [0x00509580]
    void SetWrappedCell_00509580(int iX, int iY);

    int m_iMinX;                    // +0x00, src: GUESS (confidence: low)
    int m_iMinY;                    // +0x04, src: GUESS (confidence: low)
    int m_iMaxX;                    // +0x08, src: GUESS (confidence: low)
    int m_iMaxY;                    // +0x0c, src: GUESS (confidence: low)
    int m_iWidth;                   // +0x10, src: GUESS (confidence: low)
    int m_iHeight;                  // +0x14, src: GUESS (confidence: low)
    Visitor_00509220* m_pVisitor;   // +0x18, src: GUESS (confidence: low)
    Cell_00509580* m_pCells;        // +0x1c, 64 x 64, src: GUESS (confidence: low)
};

void GridBounds::SetWrappedCell_00509580(int iX, int iY)
{
    // The two parameters are one position, handed on by reference below.
    Coord_00509220& kPos = reinterpret_cast<Coord_00509220&>(iX);
    kPos.x = (m_iWidth * 100 + kPos.x) % m_iWidth;
    kPos.y = (m_iHeight * 100 + kPos.y) % m_iHeight;
    if (kPos.x < m_iMinX || kPos.x >= m_iMaxX || kPos.y < m_iMinY || kPos.y >= m_iMaxY)
        return;
    if (m_pCells[(kPos.y % 64) * 64 + kPos.x % 64].m_eType == 4)
        m_pVisitor->Visit(kPos);
}
