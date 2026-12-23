// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// One step of a walk along the outline of a hex region, coming from edge 5: goes on along edge 0 of the same hex, or
// else along edge 1 of the neighbour on that side. False if the outline ends there.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    // src: GUESS (confidence: medium)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};
// The steps to the six neighbours.
// src: GUESS (confidence: medium)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];

// src: GUESS (confidence: low)
struct Hex_004f3560;
// src: GUESS (confidence: low)
class MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
};
// src: GUESS (confidence: low)
struct Grid_005553e0
{
    // src: GUESS (confidence: low) [0x005553e0]
    bool IsHexInside(const HexVector_004c0190& kHex) const;
};
// src: GUESS (confidence: low)
class Grid_0053d990
{
public:
    // src: GUESS (confidence: low) [0x0053d990]
    unsigned char& AtHex(const HexVector_004c0190& kHex);
};

// pucEdges holds the current hex's outline edges as bits, iEdge the edge the walk is on and kHex the hex's position.
// src: GUESS (confidence: low) [0x00556cc0]
bool StepOutline_00556cc0(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap)
{
    if (*pucEdges & (1 << 0))
    {
        iEdge = 0;
        return true;
    }
    int iX = kHex.x + g_akHexDirections_0060a330[0].x;
    int iY = kHex.y + g_akHexDirections_0060a330[0].y;
    int iZ = kHex.z + g_akHexDirections_0060a330[0].z;
    HexVector_004c0190 kNext(iX, iY, iZ);
    if (bMayWrap)
    {
        if (!reinterpret_cast<MapView_004f3560*>(pGrid)->IsOnMap(reinterpret_cast<const Hex_004f3560&>(kNext)))
            return false;
    }
    else
    {
        if (!reinterpret_cast<Grid_005553e0*>(pGrid)->IsHexInside(kNext))
            return false;
    }
    unsigned char& ucNext = pGrid->AtHex(kNext);
    if (!(ucNext & (1 << 1)))
        return false;
    pucEdges = &ucNext;
    iEdge = 1;
    kHex = HexVector_004c0190(iX, iY, iZ);
    return true;
}
