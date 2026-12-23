// Finds how far along its path a unit has moved: the tile it left, the one it is going to and how far
// it is between them.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};

// src: GUESS (confidence: low)
class HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: low)
    int m[4][4];
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: low)
    int m_pad40[0x15];
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;

// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
    // src: GUESS (confidence: low)
    Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    Coord_004b68e0(int iX, int iY) : m_x(iX), m_y(iY) {}
    // src: GUESS (confidence: low)
    void Set(HexVector_004c0190 kHex)
    {
        HexVector_004c0190 kCell = g_kHexGrid_00c166e0.Transform(kHex);
        *this = Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }
};

// src: GUESS (confidence: low)
inline const float& Min_005cc5c0(const float& a, const float& b)
{
    return b < a ? b : a;
}

// src: GUESS (confidence: low)
class UnitMove_005cc5c0
{
public:
    // src: GUESS (confidence: low) [0x005cc5c0]
    void GetPosition(Coord_004b68e0& kFrom, Coord_004b68e0& kTo, float& fBetween) const;
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Coord_004b68e0 m_kStart;
    // src: GUESS (confidence: low)
    int m_ai0c[5];
    // src: GUESS (confidence: low)
    HexVector_004c0190 m_akPath[85];
    // src: GUESS (confidence: low)
    int m_i41c;
    // src: GUESS (confidence: low)
    unsigned int m_uiSteps;
    // src: GUESS (confidence: low)
    float m_fDuration;
    // src: GUESS (confidence: low)
    int m_ai428[8];
    // src: GUESS (confidence: low)
    float m_fTime;
};

void UnitMove_005cc5c0::GetPosition(Coord_004b68e0& kFrom, Coord_004b68e0& kTo, float& fBetween) const
{
    float fSteps = Min_005cc5c0(1.0f, m_fTime / m_fDuration) * (float)m_uiSteps;
    unsigned int uiStep = (unsigned int)fSteps;
    fBetween = fSteps - (float)uiStep;
    if (uiStep == 0)
    {
        kFrom = m_kStart;
        kTo.Set(m_akPath[0]);
    }
    else
    {
        kFrom.Set(m_akPath[uiStep - 1]);
        kTo.Set(m_akPath[uiStep]);
    }
}
