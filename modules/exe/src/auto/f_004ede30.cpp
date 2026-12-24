// c5d-cflags: -/GL
// Notes a cell's new owner in the border layer, and builds the borders again when asked to.
// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    // src: GUESS (confidence: medium)
    int m[4][4];
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    Coord_004b68e0() {}
    Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// Turns the engine's hexes into the map's.
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    bool IsInside(int x, int y) const { return x >= 0 && x < m_iWidth && y >= 0 && y < m_iHeight; }

    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;
    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = g_kHexMatrix_00c166e0.Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low)
    int m_pad40[0x15];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
};

// src: GUESS (confidence: low)
struct OwnerGrid_004ede30 : public MapGrid_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline void Set(Coord_004b68e0 kPos, const char& cOwner)
    {
        if (IsInside(kPos.m_x, kPos.m_y))
        {
            kPos = WrapCoord(kPos.m_x, kPos.m_y);
            m_acOwners[kPos.m_y * 200 + kPos.m_x] = cOwner;
        }
    }

    int m_i9c;                    // src: GUESS (confidence: low)
    char m_acOwners[200 * 200];   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Message_004ede30
{
    int m_i00;        // src: GUESS (confidence: low)
    short m_sX;       // src: GUESS (confidence: low)
    short m_sY;       // src: GUESS (confidence: low)
    char m_cOwner;    // src: GUESS (confidence: low)
    char m_ac09[3];   // src: GUESS (confidence: low)
    bool m_bRebuild;  // +0xc, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Layer_004ee0f0
{
public:
    // src: GUESS (confidence: low) [0x004ede30]
    void OnEvent_004ede30(const Message_004ede30* pMessage);

private:
    // src: GUESS (confidence: low) [0x004ec370]
    void Build();
    // src: GUESS (confidence: low) [0x004eb3c0]
    void BuildEdges();
    // src: GUESS (confidence: low) [0x004eb8c0]
    void BuildCorners();
    // src: GUESS (confidence: low) [0x004ebc70]
    void BuildColors();
    // src: GUESS (confidence: low) [0x004edd70]
    void Upload();

    int m_i00;                     // src: GUESS (confidence: low)
    OwnerGrid_004ede30 m_kOwners;  // src: GUESS (confidence: low)
};

void Layer_004ee0f0::OnEvent_004ede30(const Message_004ede30* pMessage)
{
    m_kOwners.Set(m_kOwners.CellAt(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY)), pMessage->m_cOwner);
    if (pMessage->m_bRebuild)
    {
        Build();
        BuildEdges();
        BuildCorners();
        BuildColors();
        Upload();
    }
}
