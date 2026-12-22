// c5d-cflags: -/arch:SSE2
// A hex direction in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;
};

// The six edge directions.
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// The direction an edge has when seen from the hex on its other side.
// src: GUESS (confidence: low) [0x0094ee9c]
extern const unsigned char g_aucOppositeDirection_0094ee9c[];

// An edge of a hex: the hex and a direction from it.
// src: GUESS (confidence: low)
struct HexEdge_004d0ca0
{
    HexVector_0060a330 m_kHex;  // src: GUESS (confidence: low)
    int m_iDirection;           // src: GUESS (confidence: low)
};

// Gets the same edge as seen from the neighbour hex.
// src: GUESS (confidence: low) [0x004d0ca0]
void GetOppositeEdge_004d0ca0(const HexEdge_004d0ca0& kEdge, HexEdge_004d0ca0& kResult)
{
    const HexVector_0060a330& kDirection = g_akHexDirections_0060a330[kEdge.m_iDirection % 6];
    HexVector_0060a330 kHex;
    kHex.x = kEdge.m_kHex.x + kDirection.x;
    kHex.y = kEdge.m_kHex.y + kDirection.y;
    kHex.z = kEdge.m_kHex.z + kDirection.z;
    kResult.m_kHex = kHex;
    kResult.m_iDirection = g_aucOppositeDirection_0094ee9c[kEdge.m_iDirection];
}
