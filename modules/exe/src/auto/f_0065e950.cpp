// Marks the cell of a grid at a hex position, when marking is on and the position isn't already
// done.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}

    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};

// src: GUESS (confidence: low)
class Grid_0065c630
{
public:
    // src: GUESS (confidence: low) [0x0065c630]
    int& AtHex(const HexVector_004c0190& kHex);
};

// src: GUESS (confidence: low)
struct Cell_0065e950
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    bool m_bDone;
};

// src: GUESS (confidence: low)
class Owner_0065e950
{
public:
    // src: GUESS (confidence: low) [0x0065e950]
    void Mark(const Cell_0065e950* pCell);

    // src: GUESS (confidence: low)
    char m_pad000[0x225];
    // src: GUESS (confidence: low)
    bool m_bOn;
    // src: GUESS (confidence: low)
    char m_pad226[6];
    // src: GUESS (confidence: low)
    Grid_0065c630 m_kGrid;
};

void Owner_0065e950::Mark(const Cell_0065e950* pCell)
{
    if (m_bOn)
    {
        int iY = pCell->m_sY;
        int iX = pCell->m_sX;
        HexVector_004c0190 kHex(iX, iY, -(iX + iY));
        if (!pCell->m_bDone)
            reinterpret_cast<bool*>(&m_kGrid.AtHex(kHex))[2] = true;
    }
}
