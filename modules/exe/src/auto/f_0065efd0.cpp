// c5d-cflags: -/GL
// A message about a map cell that has something of this set: builds the cell again, or waits while events are held back.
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

// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;

// src: GUESS (confidence: low)
struct Message_0065efd0
{
    int m_i00;   // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

// The hex at a map position.
// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 MakeHex_0065efd0(int iX, int iY)
{
    HexVector_004c0190 kHex;
    kHex.y = iY;
    kHex.z = -(iX + iY);
    kHex.x = iX;
    return kHex;
}

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0065efd0;
// src: GUESS (confidence: low)
struct Handler_0061f120
{
    // src: GUESS (confidence: low)
    typedef void (HandlerSet_0065efd0::*Callback)(int);
    // src: GUESS (confidence: low)
    Handler_0061f120(HandlerSet_0065efd0* pkObject, Callback pfnCallback)
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }
    HandlerSet_0065efd0* m_pkObject;  // src: GUESS (confidence: low)
    Callback m_pfnCallback;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061f120
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iItem, const Handler_0061f120& kHandler, int iPool);

private:
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_0065efd0
{
    unsigned short m_usItem;  // src: GUESS (confidence: low)
    short m_s02;              // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class HandlerSet_0065efd0
{
public:
    // src: GUESS (confidence: low) [0x0065efd0]
    void OnEvent_0065efd0(int iMessage);

private:
    // src: GUESS (confidence: low) [0x0065eb40]
    void Rebuild_0065eb40(HexVector_004c0190 kHex);
    // src: GUESS (confidence: low)
    bool IsInside(int x, int y) const { return x >= 0 && x < g_iMapWidth_00c16774 && y >= 0 && y < g_iMapHeight_00c16778; }

    char m_ac0000[0x22c];  // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kMatrix;  // src: GUESS (confidence: low)
    char m_acGap1[0x5c];  // src: GUESS (confidence: low)
    Cell_0065efd0 m_akCells[256][256];  // src: GUESS (confidence: low)
    char m_acGap2[0x14];  // src: GUESS (confidence: low)
    Queue_0061f120 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;  // src: GUESS (confidence: low)
};

void HandlerSet_0065efd0::OnEvent_0065efd0(int iMessage)
{
    const Message_0065efd0* pMessage = reinterpret_cast<const Message_0065efd0*>(iMessage);
    HexVector_004c0190 kCell = m_kMatrix.Transform(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    int x = kCell.x + (kCell.y >> 1);
    int y = kCell.y;
    if (!IsInside(x, y) || m_akCells[y][x].m_usItem == 0xffff)
        return;
    if (m_bDeferred)
    {
        m_kQueue.Add(iMessage, Handler_0061f120(this, &HandlerSet_0065efd0::OnEvent_0065efd0), 0);
        return;
    }
    Rebuild_0065eb40(MakeHex_0065efd0(pMessage->m_sX, pMessage->m_sY));
}
